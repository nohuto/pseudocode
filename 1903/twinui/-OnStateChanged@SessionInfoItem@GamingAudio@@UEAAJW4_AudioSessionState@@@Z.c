/*
 * XREFs of ?OnStateChanged@SessionInfoItem@GamingAudio@@UEAAJW4_AudioSessionState@@@Z @ 0x18025CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006B0C0 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?RebuildList@AppList@GamingAudio@@QEAAX_N@Z @ 0x18025CF6C (-RebuildList@AppList@GamingAudio@@QEAAX_N@Z.c)
 */

__int64 __fastcall GamingAudio::SessionInfoItem::OnStateChanged(
        GamingAudio::SessionInfoItem *this,
        _AudioSessionState state)
{
  HRESULT v3; // eax
  GamingAudio::AppList *m_appListPtr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> > ptr; // [rsp+40h] [rbp+18h] BYREF

  if ( state == AudioSessionStateExpired )
  {
    this->ValidToDisplay = 0;
    ptr.ptr_ = 0LL;
    v3 = Microsoft::WRL::WeakRef::As<IInspectable>(
           &this->m_appListRef,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&ptr);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xD5u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v3);
    if ( ptr.ptr_ )
    {
      m_appListPtr = this->m_appListPtr;
      if ( m_appListPtr )
        GamingAudio::AppList::RebuildList(m_appListPtr, 1);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ptr);
  }
  return 0LL;
}
