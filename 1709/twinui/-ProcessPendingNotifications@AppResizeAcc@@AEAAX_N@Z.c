/*
 * XREFs of ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x180437A50
 * Callers:
 *     ??1AppResizeAcc@@EEAA@XZ @ 0x1804375D8 (--1AppResizeAcc@@EEAA@XZ.c)
 *     ?EndDrag@AppResizeAcc@@UEAAX_N@Z @ 0x180437860 (-EndDrag@AppResizeAcc@@UEAAX_N@Z.c)
 *     ?SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z @ 0x180437EE0 (-SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z.c)
 *     ?StartDrag@AppResizeAcc@@UEAAXXZ @ 0x180437F60 (-StartDrag@AppResizeAcc@@UEAAXXZ.c)
 *     ?v_WndProc@AppResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180438120 (-v_WndProc@AppResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardCompareHelper@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardMergeHelper@PEAUUiaPropertyChangedEventArgs@@@@@@QEAAJ_K@Z @ 0x180437C4C (-RemoveAt@-$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUU.c)
 */

void __fastcall AppResizeAcc::ProcessPendingNotifications(AppResizeAcc *this, bool fRaiseNotifications)
{
  UiaPropertyChangedEventArgs *v4; // rdi
  PROPERTYID PropertyId; // edx
  IRecordInfo *pRecInfo; // xmm1_8
  $994085D120EB6AE85EC00A1551F6C780 v7; // xmm0
  IRecordInfo *v8; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-48h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-28h] BYREF

  while ( this->m_pendingNotifications._celem )
  {
    v4 = *this->m_pendingNotifications._parray;
    if ( fRaiseNotifications )
    {
      PropertyId = v4->PropertyId;
      pRecInfo = v4->NewValue.pRecInfo;
      newValue.0 = v4->NewValue.0;
      v7 = this->m_emptyVariant.0;
      newValue.pRecInfo = pRecInfo;
      v8 = this->m_emptyVariant.pRecInfo;
      oldValue.0 = v7;
      oldValue.pRecInfo = v8;
      UiaRaiseAutomationPropertyChangedEvent(this, PropertyId, &oldValue, &newValue);
    }
    VariantClear(&v4->NewValue);
    operator delete(v4);
    CTSimpleArray<UiaPropertyChangedEventArgs *,4294967294,CTPolicyCoTaskMem<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardCompareHelper<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardMergeHelper<UiaPropertyChangedEventArgs *>>::RemoveAt(
      &this->m_pendingNotifications,
      0LL);
  }
}
