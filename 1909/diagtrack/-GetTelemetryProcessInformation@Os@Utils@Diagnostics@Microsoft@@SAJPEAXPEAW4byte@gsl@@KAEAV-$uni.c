/*
 * XREFs of ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x1800826C4
 * Callers:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800FDFE4 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A994 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800589DC (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007E7FC (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
        HANDLE ProcessHandle,
        PVOID ProcessInformation,
        ULONG a3,
        void **a4)
{
  void *v6; // rcx
  NTSTATUS v8; // eax
  void **v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ProcessInformationLength; // [rsp+50h] [rbp+18h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  ProcessInformationLength = a3;
  v6 = *a4;
  *a4 = 0LL;
  if ( v6 )
    operator delete(v6);
  ProcessInformationLength = 0;
  v8 = NtQueryInformationProcess(
         ProcessHandle,
         ProcessTelemetryIdInformation,
         ProcessInformation,
         0x800u,
         &ProcessInformationLength);
  if ( v8 == -2147483643 )
  {
    v9 = (void **)std::make_unique<unsigned char [0],0>(&v13, ProcessInformationLength);
    std::unique_ptr<enum gsl::byte [0]>::operator=(a4, v9);
    if ( v13 )
      operator delete(v13);
    v8 = NtQueryInformationProcess(
           ProcessHandle,
           ProcessTelemetryIdInformation,
           *a4,
           ProcessInformationLength,
           &ProcessInformationLength);
  }
  if ( v8 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x762,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)v8);
}
