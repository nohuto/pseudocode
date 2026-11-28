/*
 * XREFs of ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18039C5A8
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039B3F0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180391BD4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ??0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z @ 0x180398D08 (--0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039C434 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_AddTile(
        CPlayToCharmSession *this,
        const wchar_t *pszDeviceID,
        const wchar_t *a3)
{
  DeviceDisplayItem *v5; // rax
  const _DEV_OBJECT *v6; // rdx
  DeviceDisplayItem *v7; // rax
  DeviceDisplayItem *v8; // rdi
  int ObjectProperties; // ebx
  unsigned int v10; // ebp
  __int64 v11; // rsi
  __int64 v12; // rcx
  const wchar_t *Buffer; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  wchar_t *szIconPath; // rcx
  __int64 v17; // rcx
  unsigned int cPropertyCount; // [rsp+80h] [rbp+18h]
  const _DEVPROPERTY *pProperties; // [rsp+88h] [rbp+20h]

  cPropertyCount = (unsigned int)a3;
  v5 = (DeviceDisplayItem *)operator new(0x14C8uLL, &std::nothrow);
  if ( v5 )
  {
    DeviceDisplayItem::DeviceDisplayItem(v5, v6);
    v8 = v7;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
    return (unsigned int)-2147024882;
  ObjectProperties = StringCchCopyW(v8->szID, 0x104uLL, pszDeviceID);
  if ( ObjectProperties < 0 )
    goto LABEL_37;
  if ( dword_1805D9E30 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D9E30);
    if ( dword_1805D9E30 == -1 )
    {
      Keys_8[0].Key = DEVPKEY_NAME;
      Keys_8[1].Key = DEVPKEY_NAME;
      Keys_8[2].Key = DEVPKEY_DeviceContainer_GlyphIconPath;
      Keys_8[0].Store = DEVPROP_STORE_USER;
      Keys_8[0].LocaleName = 0LL;
      Keys_8[1].Store = DEVPROP_STORE_SYSTEM;
      Keys_8[1].LocaleName = 0LL;
      Keys_8[2].Store = DEVPROP_STORE_SYSTEM;
      Keys_8[2].LocaleName = 0LL;
      Init_thread_footer(&dword_1805D9E30);
    }
  }
  ObjectProperties = DevGetObjectProperties(8LL, pszDeviceID, 4LL, 3LL);
  if ( ObjectProperties < 0 )
    goto LABEL_37;
  v10 = 0;
  v11 = 2104LL;
  while ( v10 < cPropertyCount )
  {
    if ( pProperties[v10].CompKey.Key.pid != 10 )
      goto LABEL_41;
    v12 = *(_QWORD *)&pProperties[v10].CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( !v12 )
      v12 = *(_QWORD *)pProperties[v10].CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    if ( !v12
      && pProperties[v10].Type == 18
      && pProperties[v10].BufferSize
      && (Buffer = (const wchar_t *)pProperties[v10].Buffer) != 0LL )
    {
      v14 = 2104LL;
      v15 = 520LL;
      if ( pProperties[v10].CompKey.Store != DEVPROP_STORE_USER )
        v14 = 1064LL;
      szIconPath = (wchar_t *)((char *)v8 + v14);
    }
    else
    {
LABEL_41:
      if ( pProperties[v10].CompKey.Key.pid != 123 )
        goto LABEL_32;
      v17 = *(_QWORD *)&pProperties[v10].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_GlyphIconPath.fmtid.Data1;
      if ( !v17 )
        v17 = *(_QWORD *)pProperties[v10].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_GlyphIconPath.fmtid.Data4;
      if ( v17 )
        goto LABEL_32;
      if ( pProperties[v10].Type != 18 )
        goto LABEL_32;
      if ( !pProperties[v10].BufferSize )
        goto LABEL_32;
      Buffer = (const wchar_t *)pProperties[v10].Buffer;
      if ( !Buffer )
        goto LABEL_32;
      szIconPath = v8->szIconPath;
      v15 = 260LL;
    }
    ObjectProperties = StringCchCopyW(szIconPath, v15, Buffer);
LABEL_32:
    ++v10;
    if ( ObjectProperties < 0 )
      break;
  }
  DevFreeObjectProperties(cPropertyCount, pProperties);
  if ( ObjectProperties < 0 )
  {
LABEL_37:
    DeviceDisplayItem::Release(v8);
    return (unsigned int)ObjectProperties;
  }
  if ( !v8->szDisplayNameUser[0] )
    v11 = 1064LL;
  v8->pszDisplayName = (wchar_t *)((char *)v8 + v11);
  return (unsigned int)CPlayToCharmSession::_AddTile(this, v8);
}
