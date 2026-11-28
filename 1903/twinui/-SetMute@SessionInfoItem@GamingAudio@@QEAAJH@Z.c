/*
 * XREFs of ?SetMute@SessionInfoItem@GamingAudio@@QEAAJH@Z @ 0x18025D290
 * Callers:
 *     ?SetMute@AppList@GamingAudio@@QEAAJHH@Z @ 0x18025D1BC (-SetMute@AppList@GamingAudio@@QEAAJHH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingAudio::SessionInfoItem::SetMute(GamingAudio::SessionInfoItem *this, __int64 mute)
{
  int v3; // edi
  ISimpleAudioVolume *ptr; // rcx
  HRESULT v6; // eax
  unsigned int v7; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = mute;
  ptr = this->m_volumeInterface.ptr_;
  if ( ptr )
  {
    v6 = ptr->SetMute(ptr, mute, 0LL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      this->IsMuted = v3;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xEFu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v6);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xECu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
