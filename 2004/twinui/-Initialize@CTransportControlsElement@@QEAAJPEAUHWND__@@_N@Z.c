/*
 * XREFs of ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x1803D3C44
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803CF240 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800AFD9C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x1803D4B38 (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 *     ?_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ @ 0x1803D4BC0 (-_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ.c)
 *     ??0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z @ 0x1803D8CD0 (--0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTransportControlsElement::Initialize(CTransportControlsElement *this, HWND a2, char a3)
{
  CTransportControlsManager *v6; // rax
  int NextButtons; // ecx
  struct TaskScheduler **v8; // rdx

  if ( *((_QWORD *)this + 11) )
    goto LABEL_6;
  v6 = (CTransportControlsManager *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v6 = CTransportControlsManager::CTransportControlsManager(v6, this, a2);
  *((_QWORD *)this + 11) = v6;
  if ( v6 )
  {
LABEL_6:
    *((_BYTE *)this + 78) = a3;
    NextButtons = CTransportControlsElement::_InitializePrevNextButtons(this);
    if ( NextButtons >= 0 )
    {
      NextButtons = CTransportControlsElement::_InitializeSwitcherButton(this);
      if ( NextButtons >= 0 )
      {
        NextButtons = 0;
        v8 = (struct TaskScheduler **)(*((_QWORD *)this + 11) + 136LL);
        if ( !*v8 )
          return (unsigned int)shell::TaskScheduler::CreateInstance(
                                 &CTransportControlsManager::TOID_MTC_TaskScheduler,
                                 v8);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)NextButtons;
}
