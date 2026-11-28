/*
 * XREFs of ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x180073DA0
 * Callers:
 *     ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x180054EB8 (-CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall TabletModeController::TrackCoverWindow(TabletModeController *this, HWND__ *coverWindow, int track)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v6; // r8
  unsigned __int64 v7; // rdi
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *p_m_spStrings; // rsi
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // rdx
  unsigned __int64 m_size; // r8
  HWND__ **v12; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &lock,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>);
  v7 = 0LL;
  if ( track )
  {
    p_m_spStrings = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings;
    celem = p_m_spStrings->_celem;
    if ( celem != p_m_spStrings->_celemCapacity
      || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           p_m_spStrings,
           celem + 1,
           v6) >= 0 )
    {
      v10 = &p_m_spStrings->_parray[p_m_spStrings->_celem++];
      if ( v10 )
        v10->ptr_ = (IAppLayoutItem *)coverWindow;
    }
  }
  else
  {
    m_size = this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings.m_size;
    if ( m_size )
    {
      while ( 1 )
      {
        v12 = (HWND__ **)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings.m_pCopy[2 * v7];
        if ( *v12 == coverWindow )
          break;
        if ( ++v7 >= m_size )
          goto LABEL_6;
      }
      if ( v7 < m_size )
      {
        if ( v7 != m_size - 1 )
          memmove(v12, v12 + 1, 8 * (m_size - v7) - 8);
        --this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings.m_size;
      }
    }
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
