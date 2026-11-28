/*
 * XREFs of ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180305540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180046408 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180305060 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 */

__int64 __fastcall CSystemToastPrompt::GetTemplateContent(
        CSystemToastPrompt *this,
        Windows::UI::Notifications::ToastTemplateType templateType,
        Windows::Data::Xml::Dom::IXmlDocument **ppToastXmlDoc)
{
  int v5; // ebx
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  Windows::Data::Xml::Dom::IXmlDocument *v7; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spXmlDoc; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> spToastManagerStatics; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::StringReference strrefToastManagerStatics; // [rsp+30h] [rbp-30h] BYREF

  *ppToastXmlDoc = 0LL;
  spToastManagerStatics.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &strrefToastManagerStatics,
    (const wchar_t (*)[50])RuntimeClass_Windows_UI_Notifications_ToastNotificationManager);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         strrefToastManagerStatics._hstring,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&spToastManagerStatics);
  if ( v5 >= 0 )
  {
    spXmlDoc.ptr_ = 0LL;
    ptr = spToastManagerStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlDoc);
    v5 = ptr->GetTemplateContent(ptr, templateType, &spXmlDoc.ptr_);
    if ( v5 >= 0 )
    {
      v7 = spXmlDoc.ptr_;
      if ( spXmlDoc.ptr_ )
      {
        spXmlDoc.ptr_ = 0LL;
        *ppToastXmlDoc = v7;
      }
      else
      {
        v5 = -2147467259;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXmlDoc);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastManagerStatics);
  return (unsigned int)v5;
}
