/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x1802AD074
 * Callers:
 *     BindCtx_CreateWithObjectParam_1 @ 0x1802AD178 (BindCtx_CreateWithObjectParam_1.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B2A78 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180286464 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BindCtx_AddObjectParam_1(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // rdi
  char *v6; // rax
  CDummyUnknown *v7; // r9
  unsigned int v8; // ebx
  CDummyUnknown *v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  v10 = 0LL;
  if ( a3 )
    goto LABEL_7;
  v6 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (CDummyUnknown *)v6;
  v10 = (CDummyUnknown *)v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v6 + 6) = 1;
    *((_QWORD *)v6 + 4) = 0LL;
    *(GUID *)(v6 + 40) = GUID_NULL;
    *((_DWORD *)v6 + 14) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  v10 = v7;
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v3 = v7;
LABEL_7:
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(a1, a2, v3);
    SafeRelease<CDummyUnknown>(&v10);
  }
  return v8;
}
