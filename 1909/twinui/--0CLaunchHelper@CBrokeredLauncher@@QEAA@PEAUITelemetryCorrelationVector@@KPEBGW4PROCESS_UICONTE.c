/*
 * XREFs of ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A3620
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_3304ecf0c97b6fc806dabc3de854b302_::operator() @ 0x1800BBA2C (_lambda_3304ecf0c97b6fc806dabc3de854b302_--operator().c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::operator() @ 0x1800BBFAC (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--operator().c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155CB8 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char a12,
        int a13,
        char a14)
{
  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 24) = a8;
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 32) = a9;
  if ( a9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 40) = a10;
  *(_QWORD *)(a1 + 48) = a7;
  *(_DWORD *)(a1 + 56) = a5;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_WORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_BYTE *)(a1 + 80) = a6;
  *(_BYTE *)(a1 + 81) = a11;
  *(_BYTE *)(a1 + 82) = a12;
  *(_DWORD *)(a1 + 84) = a13;
  *(_BYTE *)(a1 + 100) = a14;
  return a1;
}
