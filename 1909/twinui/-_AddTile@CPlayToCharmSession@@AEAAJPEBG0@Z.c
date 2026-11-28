/*
 * XREFs of ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18039B618
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039A460 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180390C1C (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ??0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z @ 0x180397D68 (--0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039B4A4 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_AddTile(_RTL_CRITICAL_SECTION *this, char *a2, const unsigned __int16 *a3)
{
  DeviceDisplayItem *v5; // rax
  const struct _DEV_OBJECT *v6; // rdx
  DeviceDisplayItem *v7; // rdi
  int ObjectProperties; // ebx
  unsigned int v9; // ebp
  __int64 v10; // rsi
  __int64 v11; // rcx
  char *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  char *v15; // rcx
  __int64 v16; // rcx
  unsigned int v18; // [rsp+80h] [rbp+18h]
  __int64 v19; // [rsp+88h] [rbp+20h]

  v18 = (unsigned int)a3;
  v5 = (DeviceDisplayItem *)operator new(0x14C8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v7 = DeviceDisplayItem::DeviceDisplayItem(v5, v6);
  else
    v7 = 0LL;
  if ( !v7 )
    return (unsigned int)-2147024882;
  ObjectProperties = StringCchCopyW((char *)v7 + 16, 260LL, a2);
  if ( ObjectProperties < 0 )
    goto LABEL_37;
  if ( dword_1805D7E38 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D7E38);
    if ( dword_1805D7E38 == -1 )
    {
      *(DEVPROPKEY *)byte_1805D7900 = DEVPKEY_NAME;
      *(DEVPROPKEY *)byte_1805D7920 = DEVPKEY_NAME;
      xmmword_1805D7940 = DEVPKEY_DeviceContainer_GlyphIconPath;
      dword_1805D7914 = 1;
      qword_1805D7918 = 0LL;
      dword_1805D7934 = 0;
      qword_1805D7938 = 0LL;
      dword_1805D7950 = 123;
      dword_1805D7954 = 0;
      qword_1805D7958 = 0LL;
      Init_thread_footer(&dword_1805D7E38);
    }
  }
  ObjectProperties = DevGetObjectProperties(8LL, a2, 4LL, 3LL);
  if ( ObjectProperties < 0 )
    goto LABEL_37;
  v9 = 0;
  v10 = 2104LL;
  while ( v9 < v18 )
  {
    if ( *(_DWORD *)(v19 + 48LL * v9 + 16) != 10 )
      goto LABEL_41;
    v11 = *(_QWORD *)(v19 + 48LL * v9) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(v19 + 48LL * v9 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    if ( !v11
      && *(_DWORD *)(v19 + 48LL * v9 + 32) == 18
      && *(_DWORD *)(v19 + 48LL * v9 + 36)
      && (v12 = *(char **)(v19 + 48LL * v9 + 40)) != 0LL )
    {
      v13 = 2104LL;
      v14 = 520LL;
      if ( *(_DWORD *)(v19 + 48LL * v9 + 20) != 1 )
        v13 = 1064LL;
      v15 = (char *)v7 + v13;
    }
    else
    {
LABEL_41:
      if ( *(_DWORD *)(v19 + 48LL * v9 + 16) != 123 )
        goto LABEL_32;
      v16 = *(_QWORD *)(v19 + 48LL * v9) - DEVPKEY_DeviceContainer_GlyphIconPath;
      if ( !v16 )
        v16 = *(_QWORD *)(v19 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_GlyphIconPath + 1);
      if ( v16 )
        goto LABEL_32;
      if ( *(_DWORD *)(v19 + 48LL * v9 + 32) != 18 )
        goto LABEL_32;
      if ( !*(_DWORD *)(v19 + 48LL * v9 + 36) )
        goto LABEL_32;
      v12 = *(char **)(v19 + 48LL * v9 + 40);
      if ( !v12 )
        goto LABEL_32;
      v15 = (char *)v7 + 536;
      v14 = 260LL;
    }
    ObjectProperties = StringCchCopyW(v15, v14, v12);
LABEL_32:
    ++v9;
    if ( ObjectProperties < 0 )
      break;
  }
  DevFreeObjectProperties(v18, v19);
  if ( ObjectProperties < 0 )
  {
LABEL_37:
    DeviceDisplayItem::Release(v7);
    return (unsigned int)ObjectProperties;
  }
  if ( !*((_WORD *)v7 + 1052) )
    v10 = 1064LL;
  *((_QWORD *)v7 + 132) = (char *)v7 + v10;
  return (unsigned int)CPlayToCharmSession::_AddTile(this, v7);
}
