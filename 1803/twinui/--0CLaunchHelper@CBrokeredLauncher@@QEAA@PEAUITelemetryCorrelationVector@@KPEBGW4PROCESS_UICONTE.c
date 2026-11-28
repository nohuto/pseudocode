/*
 * XREFs of ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@3333PEAUHWND__@@@Z @ 0x1800DD2C8
 * Callers:
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x1800DE9FC (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator().c)
 *     _lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator() @ 0x1800DEB74 (_lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator().c)
 *     _lambda_742d4c0deb0a671b7e23deb250d21dab_::operator() @ 0x1800DEFE4 (_lambda_742d4c0deb0a671b7e23deb250d21dab_--operator().c)
 *     _lambda_c45665478963523c927cf28fa8f4de21_::operator() @ 0x1800DF1E4 (_lambda_c45665478963523c927cf28fa8f4de21_--operator().c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::operator() @ 0x1800DF4AC (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--operator().c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::operator() @ 0x1800DF884 (_lambda_f3585c8326dcb6aa8e65e8461017a343_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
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
