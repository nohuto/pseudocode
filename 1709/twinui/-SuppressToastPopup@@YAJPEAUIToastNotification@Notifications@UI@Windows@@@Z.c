/*
 * XREFs of ?SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x180403D00
 * Callers:
 *     CreateAndShowNotification__lambda_df41069a2f2ae16733351fd79071c156___ @ 0x180400654 (CreateAndShowNotification__lambda_df41069a2f2ae16733351fd79071c156___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SuppressToastPopup(Windows::UI::Notifications::IToastNotification *pNotification)
{
  HRESULT v2; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification2> spNotification2; // [rsp+30h] [rbp+8h] BYREF

  spNotification2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification2);
  v2 = pNotification->QueryInterface(
         pNotification,
         &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
         (void **)&spNotification2);
  v4 = v2;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = 1;
    v2 = spNotification2.ptr_->put_SuppressPopup(spNotification2.ptr_, v3);
    v4 = v2;
    if ( v2 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 303;
  }
  else
  {
    v5 = 299;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification2);
  return v4;
}
