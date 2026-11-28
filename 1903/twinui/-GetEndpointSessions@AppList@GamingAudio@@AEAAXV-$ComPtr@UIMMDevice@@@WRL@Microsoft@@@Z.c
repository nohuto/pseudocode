/*
 * XREFs of ?GetEndpointSessions@AppList@GamingAudio@@AEAAXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x18025BA80
 * Callers:
 *     ?FetchAllSessions@AppList@GamingAudio@@AEAAXXZ @ 0x18025B934 (-FetchAllSessions@AppList@GamingAudio@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801131D0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18025B388 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ComPtr@UIAudioSessionM.c)
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025C188 (-GetSessionInfo@AppList@GamingAudio@@AEAAXV-$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18025DA04 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$C.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall GamingAudio::AppList::GetEndpointSessions(
        GamingAudio::AppList *this,
        Microsoft::WRL::ComPtr<IMMDevice> spEndpoint)
{
  IMMDevice *ptr; // r14
  char *v3; // r13
  IMMDevice_vtbl *v4; // rbx
  HRESULT v5; // eax
  int v6; // esi
  HRESULT v7; // eax
  const char *v8; // r9
  std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> **v9; // r15
  std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *v10; // rax
  IAudioSessionManager2 *v11; // rbx
  IAudioSessionManager2 *v12; // rbx
  int i; // esi
  IAudioSessionEnumerator *v14; // rbx
  signed int v15; // eax
  Microsoft::WRL::ComPtr<IAudioSessionManager2> spAudioSessionManager; // [rsp+30h] [rbp-98h] BYREF
  int sessionCount; // [rsp+38h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IAudioSessionControl2> spSession; // [rsp+40h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IAudioSessionControl> spSessionBase; // [rsp+48h] [rbp-80h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> > > > > itr; // [rsp+50h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IAudioSessionEnumerator> spSessionList; // [rsp+58h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IAudioSessionManager> spAudioSessionManagerPublic; // [rsp+60h] [rbp-68h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > endpointId; // [rsp+68h] [rbp-60h] BYREF
  IMMDevice *v24; // [rsp+70h] [rbp-58h]
  __int64 v25; // [rsp+78h] [rbp-50h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> > > > > *p_itr; // [rsp+80h] [rbp-48h]
  std::wstring _Keyval; // [rsp+88h] [rbp-40h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  v25 = -2LL;
  ptr = spEndpoint.ptr_;
  v3 = (char *)this;
  spSessionBase.ptr_ = (IAudioSessionControl *)this;
  v24 = spEndpoint.ptr_;
  spAudioSessionManagerPublic.ptr_ = 0LL;
  v4 = spEndpoint.ptr_->__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAudioSessionManagerPublic);
  v5 = (*((__int64 (__fastcall **)(IMMDevice_vtbl *, GUID *, __int64))v4->QueryInterface + 3))(
         v4,
         &GUID_bfa971f1_4d5e_40bb_935e_967039bfbee4,
         23LL);
  v6 = v5;
  LODWORD(spSession.ptr_) = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x286u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v5);
  spAudioSessionManager.ptr_ = 0LL;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAudioSessionManager);
    v7 = spAudioSessionManagerPublic.ptr_->QueryInterface(
           spAudioSessionManagerPublic.ptr_,
           &GUID_77aa99a0_1bd6_484f_8bc7_2c654c9a9b6f,
           (void **)&spAudioSessionManager);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x28Cu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v7);
  }
  if ( spAudioSessionManager.ptr_ )
  {
    endpointId.m_ptr = 0LL;
    if ( (*((int (__fastcall **)(IMMDevice_vtbl *, wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *))ptr->QueryInterface
          + 5))(
           ptr->__vftable,
           &endpointId) >= 0 )
    {
      try
      {
        std::wstring::wstring(&_Keyval, endpointId.m_ptr);
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>,0>>::find(
          (std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring >,std::allocator<std::pair<std::wstring const ,int> >,0> > *)(v3 + 88),
          (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,int> > > > *)&itr,
          &_Keyval);
        std::wstring::_Tidy(&_Keyval, 1, 0LL);
        if ( itr._Ptr == (std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *)*((_QWORD *)v3 + 11)
          && spAudioSessionManager.ptr_->RegisterSessionNotification(
               spAudioSessionManager.ptr_,
               (IAudioSessionNotification *)((unsigned __int64)(v3 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64))) >= 0 )
        {
          std::wstring::wstring(&_Keyval, endpointId.m_ptr);
          v9 = (std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> **)std::map<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>::operator[]((std::map<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>> *)(v3 + 88), &_Keyval);
          v10 = *v9;
          v11 = spAudioSessionManager.ptr_;
          if ( *v9 != (std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *)spAudioSessionManager.ptr_ )
          {
            if ( spAudioSessionManager.ptr_ )
            {
              spAudioSessionManager.ptr_->AddRef(spAudioSessionManager.ptr_);
              v10 = *v9;
            }
            itr._Ptr = v10;
            *v9 = (std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *)v11;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itr);
          }
          std::wstring::_Tidy(&_Keyval, 1, 0LL);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0x2A8u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v8);
        v6 = (int)spSession.ptr_;
        v3 = (char *)spSessionBase.ptr_;
        ptr = v24;
      }
    }
    sessionCount = 0;
    spSessionList.ptr_ = 0LL;
    v12 = spAudioSessionManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSessionList);
    if ( v12->GetSessionEnumerator(v12, &spSessionList.ptr_) >= 0 )
      v6 = spSessionList.ptr_->GetCount(spSessionList.ptr_, &sessionCount);
    if ( v6 >= 0 )
    {
      for ( i = 0; i < sessionCount; ++i )
      {
        spSessionBase.ptr_ = 0LL;
        spSession.ptr_ = 0LL;
        v14 = spSessionList.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSessionBase);
        v15 = v14->GetSession(v14, i, &spSessionBase.ptr_);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            0x2C8u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            v15);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSession);
          if ( spSessionBase.ptr_->QueryInterface(
                 spSessionBase.ptr_,
                 &GUID_bfb7ff88_7239_4fc9_8fa2_07c950be9c6d,
                 (void **)&spSession) >= 0 )
          {
            p_itr = &itr;
            itr._Ptr = (std::_Tree_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IAudioSessionManager2> >,void *> *)spSession.ptr_;
            if ( spSession.ptr_ )
              spSession.ptr_->AddRef(spSession.ptr_);
            GamingAudio::AppList::GetSessionInfo(
              (GamingAudio::AppList *)v3,
              (Microsoft::WRL::ComPtr<IAudioSessionControl2>)&itr);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSession);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSessionBase);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSessionList);
    if ( endpointId.m_ptr )
      CoTaskMemFree(endpointId.m_ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAudioSessionManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAudioSessionManagerPublic);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)ptr);
}
