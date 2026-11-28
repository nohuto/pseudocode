/*
 * XREFs of ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x1803E3AE4
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803DF2C4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18009ABFC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x1803E4A44 (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 *     ?_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ @ 0x1803E4ACC (-_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ.c)
 *     ??0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z @ 0x1803E86F8 (--0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTransportControlsElement::Initialize(CTransportControlsElement *this, HWND a2, char a3)
{
  CTransportControlsManager *v3; // r9
  CTransportControlsManager *v7; // rax
  signed int NextButtons; // ecx
  struct TaskScheduler **v9; // rdx

  v3 = (CTransportControlsManager *)*((_QWORD *)this + 11);
  if ( !v3 )
  {
    v7 = (CTransportControlsManager *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
      v3 = CTransportControlsManager::CTransportControlsManager(v7, this, a2);
    else
      v3 = 0LL;
    *((_QWORD *)this + 11) = v3;
  }
  NextButtons = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    *((_BYTE *)this + 78) = a3;
    NextButtons = CTransportControlsElement::_InitializePrevNextButtons(this);
    if ( NextButtons >= 0 )
    {
      NextButtons = CTransportControlsElement::_InitializeSwitcherButton(this);
      if ( NextButtons >= 0 )
      {
        NextButtons = 0;
        v9 = (struct TaskScheduler **)(*((_QWORD *)this + 11) + 136LL);
        if ( !*v9 )
          return (unsigned int)shell::TaskScheduler::CreateInstance(
                                 &CTransportControlsManager::TOID_MTC_TaskScheduler,
                                 v9);
      }
    }
  }
  return (unsigned int)NextButtons;
}
