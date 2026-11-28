/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x1800EB134
 * Callers:
 *     SHParseDisplayName @ 0x180042810 (SHParseDisplayName.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x180246D10 (BindCtx_CreateWithObjectParam_5.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_1(__int64 a1)
{
  char *v2; // rax
  unsigned __int64 v3; // rbx
  unsigned int v4; // edi

  v2 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (unsigned __int64)v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 4) = 0LL;
    *(_QWORD *)v2 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v2 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v2 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v2 + 6) = 1;
    *((_DWORD *)v2 + 14) = 0;
    *(GUID *)(v2 + 40) = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3 == 0 ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned __int64))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"Parse Translate Aliases",
           v3 & -(__int64)(v3 != 0));
    if ( (int)--*(_DWORD *)(v3 + 24) <= 0 )
      CZeroInitNew::operator delete((void *)v3);
  }
  return v4;
}
