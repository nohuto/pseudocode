/*
 * XREFs of BindCtx_AddObjectParam @ 0x18005A8CC
 * Callers:
 *     SHCreateItemFromParsingName @ 0x18005A720 (SHCreateItemFromParsingName.c)
 *     BindCtx_RegisterObjectParam @ 0x18005A848 (BindCtx_RegisterObjectParam.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180068590 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetFileInfoW @ 0x18006F12C (SHGetFileInfoW.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x1800D8C6C (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x18022AB5C (BindCtx_CreateWithObjectParam_3.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  char *v6; // rax
  _DWORD *v7; // r8
  unsigned int v8; // edi

  v3 = 0LL;
  if ( a3 )
    goto LABEL_5;
  v6 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = 0;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  v3 = v7;
  if ( v7 )
  {
LABEL_5:
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    if ( v3 )
    {
      if ( (int)--v3[6] <= 0 )
        CZeroInitNew::operator delete(v3, (const struct std::nothrow_t *)0x40);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
