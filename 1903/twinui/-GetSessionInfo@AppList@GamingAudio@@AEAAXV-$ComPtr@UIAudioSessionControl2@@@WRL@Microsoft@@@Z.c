/*
 * XREFs of ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025C188
 * Callers:
 *     ?GetEndpointSessions@AppList@GamingAudio@@AEAAXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x18025BA80 (-GetEndpointSessions@AppList@GamingAudio@@AEAAXV-$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0SessionInfoItem@GamingAudio@@QEAA@XZ @ 0x18025AE40 (--0SessionInfoItem@GamingAudio@@QEAA@XZ.c)
 *     ?AddItemToTempSessionMap@AppList@GamingAudio@@AEAAJK$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18025B5FC (-AddItemToTempSessionMap@AppList@GamingAudio@@AEAAJK$$QEAV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025C5B4 (-Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV-$ComPtr@UIAudioSessionControl2@@@WRL@.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18025D18C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingAudio::AppList::GetSessionInfo(
        GamingAudio::AppList *this,
        Microsoft::WRL::ComPtr<IAudioSessionControl2> spSession)
{
  GamingAudio::SessionInfoItem *v4; // rax
  GamingAudio::SessionInfoItem *m_ptr; // rbx
  GamingAudio::SessionInfoItem *v6; // rax
  HRESULT v7; // eax
  HRESULT v8; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > sessionInfoItem; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<GamingAudio::SessionInfoItem> sInfo; // [rsp+68h] [rbp+20h]

  v4 = (GamingAudio::SessionInfoItem *)operator new(0x308uLL, &std::nothrow);
  m_ptr = 0LL;
  sessionInfoItem.m_ptr = 0LL;
  if ( v4 )
  {
    GamingAudio::SessionInfoItem::SessionInfoItem(v4);
    m_ptr = v6;
    sessionInfoItem.m_ptr = v6;
  }
  sInfo.ptr_ = m_ptr;
  if ( m_ptr )
  {
    v7 = GamingAudio::SessionInfoItem::Init(
           m_ptr,
           this,
           (const Microsoft::WRL::ComPtr<IAudioSessionControl2> *)spSession.ptr_);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2DEu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v7);
    sInfo.ptr_ = 0LL;
    sessionInfoItem.m_ptr = m_ptr;
    if ( m_ptr->ValidToDisplay )
    {
      v8 = GamingAudio::AppList::AddItemToTempSessionMap(this, m_ptr->PID, &sessionInfoItem);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2E7u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v8);
      m_ptr = sessionInfoItem.m_ptr;
    }
    if ( m_ptr )
      GamingAudio::SessionInfoItemDeleter(m_ptr);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2DAu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      -2147467261);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)spSession.ptr_);
}
