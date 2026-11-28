/*
 * XREFs of ?_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802B5D20
 * Callers:
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802B77C0 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = this + 11;
  EnterCriticalSection(this + 11);
  ppv = (__int64 *)&this[10].LockSemaphore;
  if ( *ppv
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv),
        Instance = CoCreateInstance(
                     &GUID_9f23fed3_4416_4bc3_acc4_a0e85763cb64,
                     0LL,
                     1u,
                     &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219,
                     (LPVOID *)ppv),
        v5 = Instance,
        Instance >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x897,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)Instance);
  }
  if ( v1 )
    LeaveCriticalSection(v1);
  return v5;
}
