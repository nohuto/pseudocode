/*
 * XREFs of ?SetVolume@AppList@GamingAudio@@QEAAJHH@Z @ 0x18025D320
 * Callers:
 *     ?SetVolume@GamingOverlayExperienceManager@@UEAAJHH@Z @ 0x180255F20 (-SetVolume@GamingOverlayExperienceManager@@UEAAJHH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingAudio::AppList::SetVolume(GamingAudio::AppList *this, int processId, int volume)
{
  wil::critical_section *p_m_cs; // rsi
  __int64 v6; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Myfirst; // rbx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Mylast; // rbp
  unsigned int v9; // edi
  GamingAudio::SessionInfoItem *m_ptr; // rax
  ISimpleAudioVolume *ptr; // rcx
  HRESULT v12; // r9d
  unsigned int v13; // edx
  int v14; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  p_m_cs = &this->m_cs;
  EnterCriticalSection(&this->m_cs.m_cs);
  Myfirst = this->m_sessionsMasterList._Myfirst;
  Mylast = this->m_sessionsMasterList._Mylast;
  v9 = -2147467261;
  while ( 1 )
  {
    if ( Myfirst == Mylast )
      goto LABEL_12;
    m_ptr = Myfirst->m_ptr;
    if ( Myfirst->m_ptr
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1F2u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            -2147467261),
          (m_ptr = Myfirst->m_ptr) != 0LL) )
    {
      if ( processId == m_ptr->PID )
        break;
    }
    ++Myfirst;
  }
  ptr = m_ptr->m_volumeInterface.ptr_;
  if ( !ptr )
  {
    v12 = -2147467261;
    v13 = 227;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v12);
    goto LABEL_13;
  }
  v14 = ((__int64 (__fastcall *)(ISimpleAudioVolume *, __int64, _QWORD))ptr->SetMasterVolume)(ptr, v6, 0LL);
  v9 = v14;
  if ( v14 < 0 )
  {
    v12 = v14;
    v13 = 229;
    goto LABEL_9;
  }
LABEL_12:
  v9 = 0;
LABEL_13:
  if ( p_m_cs )
    LeaveCriticalSection(&p_m_cs->m_cs);
  return v9;
}
