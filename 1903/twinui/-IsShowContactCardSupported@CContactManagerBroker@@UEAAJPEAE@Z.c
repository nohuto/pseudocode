/*
 * XREFs of ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x1801CEF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801D0EAC (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801D0F9C (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 */

__int64 __fastcall CContactManagerBroker::IsShowContactCardSupported(
        CContactManagerBroker *this,
        unsigned __int8 *pIsShowContactCardSupported)
{
  HRESULT ItsCurrentWindowAsHost; // ebx
  unsigned int v4; // edx
  HRESULT v6; // eax
  Windows::Internal::PlatformExtensions::IContactCardExperience *ptr; // rbx
  unsigned int v8; // edi
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HWND__ *callingAppWindow; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::PlatformExtensions::IContactCardExperience> contactCardExperience; // [rsp+40h] [rbp+18h] BYREF

  if ( !pIsShowContactCardSupported )
  {
    ItsCurrentWindowAsHost = -2147024809;
    v4 = 51;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      ItsCurrentWindowAsHost);
    return (unsigned int)ItsCurrentWindowAsHost;
  }
  callingAppWindow = 0LL;
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
                             0LL,
                             &callingAppWindow);
  if ( ItsCurrentWindowAsHost < 0 )
  {
    v4 = 55;
    goto LABEL_3;
  }
  contactCardExperience.ptr_ = 0LL;
  v6 = CContactManagerBroker::_GetContactCardExperience(callingAppWindow, &contactCardExperience.ptr_);
  ptr = contactCardExperience.ptr_;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v6 = contactCardExperience.ptr_->IsSupported(contactCardExperience.ptr_, pIsShowContactCardSupported);
    v8 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0;
      goto LABEL_12;
    }
    v9 = 62;
  }
  else
  {
    v9 = 59;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    v6);
LABEL_12:
  if ( ptr )
    ptr->Release(ptr);
  return v8;
}
