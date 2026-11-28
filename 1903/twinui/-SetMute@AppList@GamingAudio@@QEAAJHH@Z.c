/*
 * XREFs of ?SetMute@AppList@GamingAudio@@QEAAJHH@Z @ 0x18025D1BC
 * Callers:
 *     ?SetMute@GamingOverlayExperienceManager@@UEAAJHH@Z @ 0x180255ED0 (-SetMute@GamingOverlayExperienceManager@@UEAAJHH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetMute@SessionInfoItem@GamingAudio@@QEAAJH@Z @ 0x18025D290 (-SetMute@SessionInfoItem@GamingAudio@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingAudio::AppList::SetMute(GamingAudio::AppList *this, int processId, int mute)
{
  wil::critical_section *p_m_cs; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Myfirst; // rbx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Mylast; // rdi
  GamingAudio::SessionInfoItem *m_ptr; // rcx
  unsigned int v10; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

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
            0x217u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            -2147467261),
          (m_ptr = Myfirst->m_ptr) != 0LL) )
    {
      if ( processId == m_ptr->PID )
      {
        v10 = GamingAudio::SessionInfoItem::SetMute(m_ptr, mute);
        goto LABEL_9;
      }
    }
    ++Myfirst;
  }
  v10 = 0;
LABEL_9:
  if ( p_m_cs )
    LeaveCriticalSection(&p_m_cs->m_cs);
  return v10;
}
