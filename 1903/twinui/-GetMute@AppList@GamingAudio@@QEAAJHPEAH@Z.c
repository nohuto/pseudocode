/*
 * XREFs of ?GetMute@AppList@GamingAudio@@QEAAJHPEAH@Z @ 0x18025BEE8
 * Callers:
 *     ?GetMute@GamingOverlayExperienceManager@@UEAAJHPEAH@Z @ 0x180250A50 (-GetMute@GamingOverlayExperienceManager@@UEAAJHPEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GamingAudio::AppList::GetMute(GamingAudio::AppList *this, int processId, int *mute)
{
  wil::critical_section *p_m_cs; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Myfirst; // rbx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Mylast; // rdi
  GamingAudio::SessionInfoItem *m_ptr; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_cs = &this->m_cs;
  EnterCriticalSection(&this->m_cs.m_cs);
  Myfirst = this->m_sessionsMasterList._Myfirst;
  Mylast = this->m_sessionsMasterList._Mylast;
  while ( Myfirst != Mylast )
  {
    m_ptr = Myfirst->m_ptr;
    if ( Myfirst->m_ptr
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x204u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            -2147467261),
          (m_ptr = Myfirst->m_ptr) != 0LL) )
    {
      if ( processId == m_ptr->PID )
      {
        *mute = m_ptr->IsMuted;
        break;
      }
    }
    ++Myfirst;
  }
  if ( p_m_cs )
    LeaveCriticalSection(&p_m_cs->m_cs);
  return 0LL;
}
