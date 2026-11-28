/*
 * XREFs of ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x18040CD84
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18040858C (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18029BD24 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x18040DCDC (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 *     ?_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ @ 0x18040DD64 (-_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ.c)
 *     ??0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z @ 0x1804117E4 (--0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z.c)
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
