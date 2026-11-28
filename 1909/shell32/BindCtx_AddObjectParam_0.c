/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x18008F1F4
 * Callers:
 *     SHGetFileInfoW @ 0x18008A3BC (SHGetFileInfoW.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18008E3A8 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     BindCtx_RegisterObjectParam @ 0x18008F174 (BindCtx_RegisterObjectParam.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18009FF80 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1802070DC (BindCtx_CreateWithObjectParam_3.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18008F2C0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, __int64 a3)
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
