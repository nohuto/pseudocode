/*
 * XREFs of ?RuntimeClassInitialize@CQuietHoursManager@@QEAAJXZ @ 0x18003304C
 * Callers:
 *     ??$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180032FC4 (--$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CQuietHoursManager::RuntimeClassInitialize(CQuietHoursManager *this)
{
  unsigned int v2; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned int seed; // [rsp+20h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE v6; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v6.guidService = IID_IQuietHoursPolicy;
  v6.punk = 0LL;
  *(_QWORD *)&v6.dwCookie = 0LL;
  CImmersiveShellComponent::RegisterServiceInformation(
    &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
    &v6,
    1u);
  seed = GetTickCount();
  this->_usMinutesBeforeExitCompleteToResumeTasks = RtlRandomEx(&seed) % 0x1F + 5;
  this->_tmrQuietHoursEnter = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, 0LL, 0LL);
  this->_tmrQuietHoursExitStart = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)1, 0LL);
  this->_tmrQuietHoursExitComplete = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)2, 0LL);
  ThreadpoolTimer = CreateThreadpoolTimer(CQuietHoursManager::s_QuietHoursTimerProc, (PVOID)3, 0LL);
  this->_tmrQuietHoursAcknowledgeUserAbsence = ThreadpoolTimer;
  if ( !this->_tmrQuietHoursEnter
    || !this->_tmrQuietHoursExitStart
    || !this->_tmrQuietHoursExitComplete
    || !ThreadpoolTimer )
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
