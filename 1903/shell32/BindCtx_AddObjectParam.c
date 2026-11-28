/*
 * XREFs of BindCtx_AddObjectParam @ 0x18003AA64
 * Callers:
 *     SHCreateItemFromParsingName @ 0x18003A8C0 (SHCreateItemFromParsingName.c)
 *     BindCtx_RegisterObjectParam @ 0x18003A9E4 (BindCtx_RegisterObjectParam.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18003B458 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHGetFileInfoW @ 0x1800407FC (SHGetFileInfoW.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180058FC0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180207AFC (BindCtx_CreateWithObjectParam_3.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18003AB30 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v3; // rbx
  unsigned int v6; // edi
  char *v8; // rax

  v3 = 0LL;
  if ( a3 )
    goto LABEL_2;
  v8 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (CDummyUnknown *)v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 4) = 0LL;
    *(_QWORD *)v8 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v8 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v8 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v8 + 6) = 1;
    *((_DWORD *)v8 + 14) = 0;
    *(GUID *)(v8 + 40) = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
LABEL_2:
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    if ( v3 )
      CDummyUnknown::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
