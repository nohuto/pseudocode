/*
 * XREFs of SetDefaultAssociationForAssocHandler @ 0x180400F3C
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180273EE4 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1802746DC (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     GenerateUserAssocChangeNotification @ 0x1804008E4 (GenerateUserAssocChangeNotification.c)
 *     SetDefaultAssociation @ 0x180400A18 (SetDefaultAssociation.c)
 *     UserAssocSet @ 0x180401154 (UserAssocSet.c)
 */

__int64 __fastcall SetDefaultAssociationForAssocHandler(
        const wchar_t *extOrProtocol,
        AHTYPE assocHandler,
        IAssocHandler *a3)
{
  HRESULT v5; // eax
  int v6; // ebx
  unsigned int v7; // edx
  IAssocHandlerInfo *ptr; // rbx
  HRESULT v9; // eax
  UASET v10; // ecx
  HRESULT v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IAssocHandlerMakeDefault> assocHandlerMakeDefault; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  AHTYPE type; // [rsp+58h] [rbp+28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > progIdOrFileName; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAssocHandlerInfo> assocHandlerInfo; // [rsp+68h] [rbp+38h] BYREF

  type = assocHandler;
  assocHandlerInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocHandlerInfo);
  v5 = a3->QueryInterface(a3, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, (void **)&assocHandlerInfo);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 269;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v5);
    goto LABEL_23;
  }
  v5 = assocHandlerInfo.ptr_->GetHandlerType(assocHandlerInfo.ptr_, &type);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 272;
    goto LABEL_5;
  }
  progIdOrFileName.m_ptr = 0LL;
  ptr = assocHandlerInfo.ptr_;
  if ( (type & 0x60) != 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &progIdOrFileName,
      0LL);
    v6 = ptr->GetInternalProgID(ptr, APF_DEFAULT, &progIdOrFileName.m_ptr);
    if ( v6 < 0 )
      goto LABEL_21;
    v9 = SetDefaultAssociation(extOrProtocol, progIdOrFileName.m_ptr, 1, type);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x115u,
        "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v9);
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &progIdOrFileName,
    0LL);
  v6 = ptr->GetInternalProgID(ptr, APF_APPLICATION, &progIdOrFileName.m_ptr);
  if ( v6 < 0 )
    goto LABEL_21;
  v11 = UserAssocSet(v10, extOrProtocol, progIdOrFileName.m_ptr, AMDF_VALIDATE_BROWSER);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024891 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x11Bu, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v11);
  assocHandlerMakeDefault.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocHandlerMakeDefault);
  v12 = a3->QueryInterface(a3, &GUID_571a5db3_3b08_441f_b796_68e8164259bb, (void **)&assocHandlerMakeDefault);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 287;
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, v13, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocHandlerMakeDefault);
    goto LABEL_21;
  }
  v12 = assocHandlerMakeDefault.ptr_->TryRegisterApplicationAssoc(assocHandlerMakeDefault.ptr_);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 288;
    goto LABEL_18;
  }
  GenerateUserAssocChangeNotification(extOrProtocol);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocHandlerMakeDefault);
LABEL_20:
  v6 = 0;
LABEL_21:
  if ( progIdOrFileName.m_ptr )
    CoTaskMemFree(progIdOrFileName.m_ptr);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocHandlerInfo);
  return (unsigned int)v6;
}
