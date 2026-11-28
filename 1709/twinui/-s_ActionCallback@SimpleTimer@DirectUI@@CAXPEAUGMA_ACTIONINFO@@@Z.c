/*
 * XREFs of ?s_ActionCallback@SimpleTimer@DirectUI@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x18016B180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::s_ActionCallback(GMA_ACTIONINFO *pActionInfo)
{
  void (__fastcall ****pvData)(_QWORD); // rax

  pvData = (void (__fastcall ****)(_QWORD))pActionInfo->pvData;
  if ( pActionInfo->fFinished )
    *pvData = 0LL;
  else
    (**pvData[1])(pvData[1]);
}
