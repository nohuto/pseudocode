/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801785D0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180173230 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180173910 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180175ABC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180176318 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x180178370 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x18016EE18 (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180171E90 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801770F4 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180177D78 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x180179490 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this)
{
  const unsigned __int16 *v1; // rdx
  bool v3; // r9
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ecx
  bool v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 42);
  v9 = 0;
  if ( v1 )
  {
    v3 = 1;
  }
  else
  {
    v1 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v3 = 0;
  }
  v4 = CAutoplayUIManager::TryAddUIData(this, v1, this, v3, &v9);
  if ( v4 >= 0 && v9 )
  {
    *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
    CAutoPlayHandlerChooser::ShowChooser(this);
    CAutoplayDialog::_ReportArrivalToResponseTime(this, v5, v6);
    v7 = *((_DWORD *)this + 82) & 2;
    *((_DWORD *)this + 123) = v7 == 0;
    if ( v7 )
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
  }
  else if ( v4 != -2147024713 )
  {
    CAutoplayDialog::HandleCancel(this);
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
