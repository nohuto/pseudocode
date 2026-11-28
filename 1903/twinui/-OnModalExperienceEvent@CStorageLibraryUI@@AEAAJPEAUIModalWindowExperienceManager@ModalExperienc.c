/*
 * XREFs of ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1803EF200
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
    wil::details::in1diag3::Return_Hr(retaddr, 0x261u, "shell\\twinui\\storagelibrary\\winrtlibrary.cpp", v4);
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
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x9C8u,
        "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      __debugbreak();
    }
    v9 = viewState;
  }
  if ( v9 == ModalExperienceViewState_Abnormal )
    goto LABEL_10;
  return 0LL;
}
