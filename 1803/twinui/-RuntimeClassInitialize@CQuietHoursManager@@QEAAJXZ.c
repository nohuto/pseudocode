/*
 * XREFs of ?RuntimeClassInitialize@CQuietHoursManager@@QEAAJXZ @ 0x1802DC2E0
 * Callers:
 *     ??$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802DBB8C (--$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 */

__int64 __fastcall CQuietHoursManager::RuntimeClassInitialize(CQuietHoursManager *this)
{
  unsigned int v2; // ebx
  PTP_TIMER ThreadpoolTimer; // rax
  ULONG Seed; // [rsp+20h] [rbp-38h] BYREF
  GUID v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v2 = 0;
  v6 = IID_IQuietHoursPolicy;
  v7 = 0LL;
  v8 = 0LL;
  CImmersiveShellComponent::RegisterServiceInformation(
    (CQuietHoursManager *)((char *)this + 40),
    (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
    1LL);
  Seed = GetTickCount();
  *((_WORD *)this + 98) = RtlRandomEx(&Seed) % 0x1F + 5;
  *((_QWORD *)this + 25) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, 0LL, 0LL);
  *((_QWORD *)this + 26) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)1, 0LL);
  *((_QWORD *)this + 27) = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)2, 0LL);
  ThreadpoolTimer = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)3, 0LL);
  *((_QWORD *)this + 28) = ThreadpoolTimer;
  if ( !*((_QWORD *)this + 25) || !*((_QWORD *)this + 26) || !*((_QWORD *)this + 27) || !ThreadpoolTimer )
    return (unsigned int)-2147024882;
  return v2;
}
