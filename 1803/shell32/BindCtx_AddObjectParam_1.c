/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x1800AE0DC
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x180092254 (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1800AE04C (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x18017A27C (BindCtx_RegisterObjectParam_0.c)
 *     BindCtx_RegisterObjectParam_3 @ 0x1802A7ADC (BindCtx_RegisterObjectParam_3.c)
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1800922F0 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_1(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( a3 )
    goto LABEL_5;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 0;
    *(GUID *)(v5 + 40) = GUID_NULL;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
LABEL_5:
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    SafeRelease<CDummyUnknown>(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
