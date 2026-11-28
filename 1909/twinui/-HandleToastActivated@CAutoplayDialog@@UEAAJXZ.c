/*
 * XREFs of ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x180171F20
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x18016DD70 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x180171650 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180171E90 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801738B0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180177D78 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x180179344 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::HandleToastActivated(CAutoplayDialog *this)
{
  int v1; // edi
  const unsigned __int16 *v3; // rdx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *((_DWORD *)this + 36) = 1;
  *((_DWORD *)this + 123) = 0;
  if ( *((_DWORD *)this + 124) )
  {
    CAutoplayDialog::OnOK(this, 0);
  }
  else
  {
    v3 = (const unsigned __int16 *)*((_QWORD *)this + 42);
    if ( !v3 )
      v3 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v1 = CAutoplayUIManager::SetExclusive(this, v3);
    if ( v1 < 0 )
    {
      CAutoplayDialog::HandleCancel(this);
    }
    else
    {
      *((_DWORD *)this + 83) = 0;
      v5 = 2;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v5);
      CAutoPlayHandlerChooser::HandleToastActivated(this);
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
    }
  }
  return (unsigned int)v1;
}
