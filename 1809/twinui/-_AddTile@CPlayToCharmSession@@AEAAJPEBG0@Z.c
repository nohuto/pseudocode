/*
 * XREFs of ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18037B894
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18037A700 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180370FCC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ??0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z @ 0x180378060 (--0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037B714 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_AddTile(_RTL_CRITICAL_SECTION *this, char *a2, const unsigned __int16 *a3)
{
  DeviceDisplayItem *v5; // rax
  const struct _DEV_OBJECT *v6; // rdx
  DeviceDisplayItem *v7; // rdi
  signed int ObjectProperties; // ebx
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
  ObjectProperties = v7 == 0LL ? 0x8007000E : 0;
  if ( !v7 )
    return (unsigned int)ObjectProperties;
  ObjectProperties = StringCchCopyW((char *)v7 + 16, 260LL, a2);
  if ( ObjectProperties < 0 )
    goto LABEL_36;
  if ( dword_1805AF744 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805AF744);
    if ( dword_1805AF744 == -1 )
    {
      *(DEVPROPKEY *)byte_1805AF210 = DEVPKEY_NAME;
      *(DEVPROPKEY *)byte_1805AF230 = DEVPKEY_NAME;
      xmmword_1805AF250 = DEVPKEY_DeviceContainer_GlyphIconPath;
      dword_1805AF224 = 1;
      qword_1805AF228 = 0LL;
      dword_1805AF244 = 0;
      qword_1805AF248 = 0LL;
      dword_1805AF260 = 123;
      dword_1805AF264 = 0;
      qword_1805AF268 = 0LL;
      Init_thread_footer(&dword_1805AF744);
    }
  }
  ObjectProperties = DevGetObjectProperties(8LL, a2, 4LL, 3LL);
  if ( ObjectProperties < 0 )
    goto LABEL_36;
  v9 = 0;
  v10 = 2104LL;
  while ( v9 < v18 )
  {
    if ( *(_DWORD *)(v19 + 48LL * v9 + 16) != 10 )
      goto LABEL_40;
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
LABEL_40:
      if ( *(_DWORD *)(v19 + 48LL * v9 + 16) != 123 )
        goto LABEL_31;
      v16 = *(_QWORD *)(v19 + 48LL * v9) - DEVPKEY_DeviceContainer_GlyphIconPath;
      if ( !v16 )
        v16 = *(_QWORD *)(v19 + 48LL * v9 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_GlyphIconPath + 1);
      if ( v16 )
        goto LABEL_31;
      if ( *(_DWORD *)(v19 + 48LL * v9 + 32) != 18 )
        goto LABEL_31;
      if ( !*(_DWORD *)(v19 + 48LL * v9 + 36) )
        goto LABEL_31;
      v12 = *(char **)(v19 + 48LL * v9 + 40);
      if ( !v12 )
        goto LABEL_31;
      v15 = (char *)v7 + 536;
      v14 = 260LL;
    }
    ObjectProperties = StringCchCopyW(v15, v14, v12);
LABEL_31:
    ++v9;
    if ( ObjectProperties < 0 )
      break;
  }
  DevFreeObjectProperties(v18, v19);
  if ( ObjectProperties < 0 )
  {
LABEL_36:
    DeviceDisplayItem::Release(v7);
    return (unsigned int)ObjectProperties;
  }
  if ( !*((_WORD *)v7 + 1052) )
    v10 = 1064LL;
  *((_QWORD *)v7 + 132) = (char *)v7 + v10;
  return (unsigned int)CPlayToCharmSession::_AddTile(this, v7);
}
