/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x1802BB480
 * Callers:
 *     BindCtx_CreateWithObjectParam_3 @ 0x1802BB580 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1802BE3A4 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180286464 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BindCtx_AddObjectParam_3(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  char *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (CDummyUnknown *)v5;
  v9 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_QWORD *)v5 + 4) = 0LL;
    *(GUID *)(v5 + 40) = GUID_NULL;
    *((_DWORD *)v5 + 14) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64))(*(_QWORD *)a1 + 72LL))(
           a1,
           a2,
           (unsigned __int64)v6 & -(__int64)(v6 != 0LL));
    SafeRelease<CDummyUnknown>(&v9);
  }
  return v7;
}
