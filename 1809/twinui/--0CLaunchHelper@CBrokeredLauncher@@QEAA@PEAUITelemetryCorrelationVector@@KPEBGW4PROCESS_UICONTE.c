/*
 * XREFs of ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@3333PEAUHWND__@@@Z @ 0x180135614
 * Callers:
 *     _lambda_3709a602d09bc33f87830de0260d9116_::operator() @ 0x1800A7604 (_lambda_3709a602d09bc33f87830de0260d9116_--operator().c)
 *     _lambda_a789ce579b456f0ce7eed4230a73e0c4_::operator() @ 0x1800A7A88 (_lambda_a789ce579b456f0ce7eed4230a73e0c4_--operator().c)
 *     _lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::operator() @ 0x1800A7D6C (_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_--operator().c)
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x180137018 (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator().c)
 *     _lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator() @ 0x18013728C (_lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator().c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::operator() @ 0x1801376B0 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
        char a13,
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
  *(_WORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_BYTE *)(a1 + 80) = a6;
  *(_BYTE *)(a1 + 81) = a11;
  *(_BYTE *)(a1 + 82) = a12;
  *(_BYTE *)(a1 + 83) = a13;
  *(_BYTE *)(a1 + 96) = a14;
  return a1;
}
