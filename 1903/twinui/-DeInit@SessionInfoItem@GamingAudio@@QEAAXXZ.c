/*
 * XREFs of ?DeInit@SessionInfoItem@GamingAudio@@QEAAXXZ @ 0x18025B7FC
 * Callers:
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18025D18C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GamingAudio::SessionInfoItem::DeInit(GamingAudio::SessionInfoItem *this)
{
  IAudioSessionControl *ptr; // rcx
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->m_audioSessionControl.ptr_;
  if ( ptr )
  {
    v3 = ptr->UnregisterAudioSessionNotification(ptr, this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xB0u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v3);
  }
  this->m_appListPtr = 0LL;
}
