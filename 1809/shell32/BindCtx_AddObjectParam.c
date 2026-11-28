/*
 * XREFs of BindCtx_AddObjectParam @ 0x180047F7C
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18003E830 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x180047EFC (BindCtx_RegisterObjectParam.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     SHGetFileInfoW @ 0x180052C4C (SHGetFileInfoW.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18007B7F4 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180203F48 (BindCtx_CreateWithObjectParam_3.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rbx
  _DWORD *v4; // rsi
  unsigned int v7; // edi
  char *v9; // rax

  v3 = 0LL;
  v4 = a3;
  if ( a3 )
  {
LABEL_2:
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 72LL))(a1, a2, v4);
    if ( v3 )
    {
      if ( (int)--v3[6] <= 0 )
        CZeroInitNew::operator delete(v3);
    }
    return v7;
  }
  v9 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 4) = 0LL;
    *(_QWORD *)v9 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v9 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v9 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v9 + 6) = 1;
    *((_DWORD *)v9 + 14) = 0;
    *(GUID *)(v9 + 40) = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  v7 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = v3;
    goto LABEL_2;
  }
  return v7;
}
