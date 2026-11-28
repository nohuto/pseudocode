/*
 * XREFs of ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025AF68
 * Callers:
 *     ?GetEndpointSessions@AppList@GamingAudio@@AEAAXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x18025A860 (-GetEndpointSessions@AppList@GamingAudio@@AEAAXV-$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0SessionInfoItem@GamingAudio@@QEAA@XZ @ 0x180259C20 (--0SessionInfoItem@GamingAudio@@QEAA@XZ.c)
 *     ?AddItemToTempSessionMap@AppList@GamingAudio@@AEAAJK$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18025A3DC (-AddItemToTempSessionMap@AppList@GamingAudio@@AEAAJK$$QEAV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025B394 (-Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV-$ComPtr@UIAudioSessionControl2@@@WRL@.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18025BF7C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GamingAudio::AppList::GetSessionInfo(__int64 a1, __int64 *a2)
{
  GamingAudio::SessionInfoItem *v4; // rax
  int *v5; // rbx
  int v6; // eax
  struct GamingAudio::SessionInfoItem *v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int *v11; // [rsp+60h] [rbp+18h] BYREF
  int *v12; // [rsp+68h] [rbp+20h]

  v4 = (GamingAudio::SessionInfoItem *)operator new(0x308uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  v11 = 0LL;
  if ( v4 )
  {
    v5 = (int *)GamingAudio::SessionInfoItem::SessionInfoItem(v4);
    v11 = v5;
  }
  v12 = v5;
  if ( v5 )
  {
    v6 = GamingAudio::SessionInfoItem::Init(v5, a1, a2);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DE,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v6);
    v12 = 0LL;
    v11 = v5;
    if ( v5[20] )
    {
      v8 = GamingAudio::AppList::AddItemToTempSessionMap(a1, v5[12], &v11);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E7,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          (const char *)(unsigned int)v8);
      v5 = v11;
    }
    if ( v5 )
      GamingAudio::SessionInfoItemDeleter((GamingAudio *)v5, v7);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2DA,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      (const char *)0x80004003LL);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
}
