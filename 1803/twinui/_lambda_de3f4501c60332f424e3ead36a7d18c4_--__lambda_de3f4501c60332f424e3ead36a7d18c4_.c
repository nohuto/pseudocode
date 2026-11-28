/*
 * XREFs of _lambda_de3f4501c60332f424e3ead36a7d18c4_::__lambda_de3f4501c60332f424e3ead36a7d18c4_ @ 0x1801B4B38
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_de3f4501c60332f424e3ead36a7d18c4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801B5510 (--_E-$CTaskWrapper@V_lambda_de3f4501c60332f424e3ead36a7d18c4_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1801B606C (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$4 @ 0x1801B62E6 (_CSingleViewShellExperience--Launch_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1801B4EF4 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall lambda_de3f4501c60332f424e3ead36a7d18c4_::__lambda_de3f4501c60332f424e3ead36a7d18c4_(__int64 *a1)
{
  HRESULT result; // eax
  __int64 v3; // rcx

  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(a1 + 4));
  result = WindowsDeleteString((HSTRING)a1[2]);
  a1[2] = 0LL;
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
