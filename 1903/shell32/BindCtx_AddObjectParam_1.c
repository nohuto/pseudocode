/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x1800D2AE4
 * Callers:
 *     SHParseDisplayName @ 0x18005B7B0 (SHParseDisplayName.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x18024D2E8 (BindCtx_CreateWithObjectParam_5.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_1(__int64 a1)
{
  char *v2; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // edi

  v2 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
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
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _DWORD *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"Parse Translate Aliases",
           v3);
    --v3[6];
    v5 = v4;
    if ( (int)v3[6] <= 0 )
      operator delete(v3, 0x40uLL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
