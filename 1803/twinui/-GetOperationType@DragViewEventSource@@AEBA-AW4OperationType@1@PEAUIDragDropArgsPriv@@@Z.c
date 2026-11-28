/*
 * XREFs of ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x18017E108
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18017D4A0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18017D6A0 (-DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18017D830 (-DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18017DC30 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x18017ED94 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017E784 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::GetOperationType(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8[2]; // [rsp+20h] [rbp-10h] BYREF
  char v9; // [rsp+58h] [rbp+28h] BYREF
  char v10; // [rsp+60h] [rbp+30h]
  char v11; // [rsp+68h] [rbp+38h] BYREF

  v8[1] = -2LL;
  v4 = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         v8) >= 0
    && (((*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v8[0] + 80LL))(v8[0], *(_QWORD *)(a1 + 72), &v9),
         LOBYTE(v5) = 3,
         wil::Feature<__WilFeatureTraits_Feature_TabShell>::ReportUsageToService(v6, v5),
         v9)
     || v10)
    && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v8[0] + 56LL))(v8[0], &v11) >= 0
    && (v11 & 2) != 0 )
  {
    v4 = 2 - (v9 != 0);
  }
  else
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return v4;
}
