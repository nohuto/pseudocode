/*
 * XREFs of ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1804172E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180067D50 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::OnModalExperienceEvent(
        CStorageLibraryUI *this,
        Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *__formal,
        Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *args)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *m_ptr; // rbx
  DWORD v8; // eax
  Windows::Internal::Shell::ModalExperience::ModalExperienceViewState v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::ModalExperience::ModalExperienceViewState viewState; // [rsp+40h] [rbp+18h] BYREF

  v4 = args->get_State(args, &viewState);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x24Bu,
      "shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
      v4);
    return v5;
  }
  m_ptr = this->m_addFolderDialogFinished.m_ptr;
  v8 = WaitForSingleObjectEx(m_ptr, 0, 0);
  if ( v8 == 258 )
  {
    v9 = viewState;
    if ( viewState == ModalExperienceViewState_ViewClosed )
    {
LABEL_10:
      wil::details::SetEvent(this->m_addFolderDialogFinished.m_ptr);
      return 0LL;
    }
  }
  else
  {
    if ( v8 || WaitForSingleObjectEx(m_ptr, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x934u, "internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    v9 = viewState;
  }
  if ( v9 == ModalExperienceViewState_Abnormal )
    goto LABEL_10;
  return 0LL;
}
