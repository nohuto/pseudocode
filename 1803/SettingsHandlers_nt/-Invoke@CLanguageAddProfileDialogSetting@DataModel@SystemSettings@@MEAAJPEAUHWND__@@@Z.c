/*
 * XREFs of ?Invoke@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044730
 * Callers:
 *     <none>
 * Callees:
 *     ?ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040C3C (-ComponentPageLoadingActivityStart@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AE.c)
 *     ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88 (-SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDial.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::Invoke(unsigned __int64 this, HWND a2)
{
  int v2; // edx
  unsigned int v3; // ebx
  char *v4; // rbx

  v2 = *(_DWORD *)(this + 240);
  v3 = 0;
  if ( v2 )
  {
    if ( v2 == 1 )
      (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
        this,
        this & ((unsigned __int128)-(__int128)(this - 96) >> 64));
  }
  else
  {
    v4 = (char *)(this - 96);
    SystemSettings::DataModel::CLanguageAddProfileDialogSetting::ComponentPageLoadingActivityStart((SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)(this - 96));
    SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SwitchToState(v4, 1LL);
    return (unsigned int)-2147023673;
  }
  return v3;
}
