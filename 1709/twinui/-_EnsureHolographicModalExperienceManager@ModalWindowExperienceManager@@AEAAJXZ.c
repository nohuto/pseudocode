/*
 * XREFs of ?_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802DE6F4
 * Callers:
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802E01F4 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager(
        ModalWindowExperienceManager *this)
{
  wil::critical_section *p_m_csHolographicModalExperienceManager; // rdi
  Microsoft::WRL::ComPtr<ITaskService> *ppv; // rbx
  int Instance; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_csHolographicModalExperienceManager = &this->m_csHolographicModalExperienceManager;
  EnterCriticalSection(&this->m_csHolographicModalExperienceManager.m_cs);
  ppv = (Microsoft::WRL::ComPtr<ITaskService> *)&this->m_holographicModalExperienceManager;
  if ( ppv->ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv),
        Instance = CoCreateInstance(
                     &GUID_9f23fed3_4416_4bc3_acc4_a0e85763cb64,
                     0LL,
                     1u,
                     &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219,
                     (LPVOID *)&ppv->ptr_),
        v5 = Instance,
        Instance >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x881u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      Instance);
  }
  if ( p_m_csHolographicModalExperienceManager )
    LeaveCriticalSection(&p_m_csHolographicModalExperienceManager->m_cs);
  return v5;
}
