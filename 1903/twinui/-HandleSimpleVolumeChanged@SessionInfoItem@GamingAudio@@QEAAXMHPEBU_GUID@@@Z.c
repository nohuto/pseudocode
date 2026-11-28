/*
 * XREFs of ?HandleSimpleVolumeChanged@SessionInfoItem@GamingAudio@@QEAAXMHPEBU_GUID@@@Z @ 0x18025C518
 * Callers:
 *     ?OnSimpleVolumeChanged@SessionInfoItem@GamingAudio@@UEAAJMHPEBU_GUID@@@Z @ 0x18025CE40 (-OnSimpleVolumeChanged@SessionInfoItem@GamingAudio@@UEAAJMHPEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QEAAXXZ @ 0x18025D034 (-RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QEAAXXZ.c)
 */

void __fastcall GamingAudio::SessionInfoItem::HandleSimpleVolumeChanged(
        GamingAudio::SessionInfoItem *this,
        float vol,
        int newMuted,
        const _GUID *a4)
{
  int v6; // xmm0_4
  int IsMuted; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( this->m_volumeInterface.ptr_
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x101u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          -2147467261),
        this->m_volumeInterface.ptr_) )
  {
    *(float *)&v6 = this->Volume * 100.0;
    IsMuted = this->IsMuted;
    this->Volume = vol;
    this->IsMuted = newMuted;
    if ( v6 != COERCE_INT(vol * 100.0) || IsMuted != newMuted )
      GamingAudio::SessionInfoItem::RelaySimpleVolumeChanged(this);
  }
}
