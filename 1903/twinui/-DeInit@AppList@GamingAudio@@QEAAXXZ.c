/*
 * XREFs of ?DeInit@AppList@GamingAudio@@QEAAXXZ @ 0x18025B710
 * Callers:
 *     ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AC3C0 (-remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18025D18C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

void __fastcall GamingAudio::AppList::DeInit(GamingAudio::AppList *this)
{
  std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *Myhead; // r14
  void *Left; // rbx
  __int64 v4; // rcx
  HRESULT v5; // eax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v6; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Mylast; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Myfirst; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Myhead = this->m_endpointSessionMap._Myhead;
  Left = Myhead->_Left;
  while ( Left != Myhead )
  {
    v4 = *((_QWORD *)Left + 8);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioSessionNotification,IWeakReferenceSource,Microsoft::WRL::FtmBase> *))(*(_QWORD *)v4 + 56LL))(
             v4,
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioSessionNotification,IWeakReferenceSource,Microsoft::WRL::FtmBase>);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1C9u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Left + 8);
    }
    if ( !*((_BYTE *)Left + 25) )
    {
      v6 = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)*((_QWORD *)Left + 2);
      if ( v6->_Isnil )
      {
        for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)*((_QWORD *)Left + 1);
              !i->_Isnil && Left == i->_Right;
              i = i->_Parent )
        {
          Left = i;
        }
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(v6);
      }
      Left = i;
    }
  }
  Mylast = this->m_sessionsMasterList._Mylast;
  Myfirst = this->m_sessionsMasterList._Myfirst;
  if ( Myfirst != Mylast )
  {
    do
    {
      if ( Myfirst->m_ptr )
        GamingAudio::SessionInfoItemDeleter(Myfirst->m_ptr);
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    Myfirst = this->m_sessionsMasterList._Myfirst;
  }
  this->m_sessionsMasterList._Mylast = Myfirst;
}
