/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A636C
 * Callers:
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6440 (-Stop@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A64D0 (-Destroy@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  void (*StopActivity)(void); // rax

  StopActivity = (void (*)(void))this->StopActivity;
  if ( (char *)StopActivity == (char *)CUITelemetry::PerformDelayedInitialization::StopActivity )
  {
    CUITelemetry::PerformDelayedInitialization::StopActivity((CUITelemetry::PerformDelayedInitialization *)this);
  }
  else if ( (char *)StopActivity == (char *)CUITelemetry::SuscribeToComponentRelationshipStore::StopActivity )
  {
    CUITelemetry::SuscribeToComponentRelationshipStore::StopActivity((CUITelemetry::SuscribeToComponentRelationshipStore *)this);
  }
  else
  {
    StopActivity();
  }
}
