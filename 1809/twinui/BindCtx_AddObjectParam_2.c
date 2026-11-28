/*
 * XREFs of BindCtx_AddObjectParam_2 @ 0x18031E914
 * Callers:
 *     BindCtx_CreateWithObjectParam_2 @ 0x18031EA08 (BindCtx_CreateWithObjectParam_2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1802EC1A4 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BindCtx_AddObjectParam_2(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  char *v4; // rax
  CDummyUnknown *v5; // rdx
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  v4 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (CDummyUnknown *)v4;
  v8 = (CDummyUnknown *)v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v4 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v4 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v4 + 6) = 1;
    *((_QWORD *)v4 + 4) = 0LL;
    *(GUID *)(v4 + 40) = GUID_NULL;
    *((_DWORD *)v4 + 14) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  v8 = v5;
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned __int64))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"BindApplicationAsFolder",
           (unsigned __int64)v5 & -(__int64)(v5 != 0LL));
    SafeRelease<CDummyUnknown>(&v8);
  }
  return v6;
}
