/*
 * XREFs of ?GetCurrentSleepTime@TestExpirationTimer@details@tip@@AEBAI_J@Z @ 0x1800ABBB4
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_d094db74b39ba668dfbe03edb2950c4f_@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18009DA50 (-_lambda_invoker_cdecl_@_lambda_d094db74b39ba668dfbe03edb2950c4f_@@CAXPEAU_TP_CALLBACK_INSTANCE@.c)
 *     TestReport @ 0x1800B2660 (TestReport.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip::details::TestExpirationTimer::GetCurrentSleepTime(
        tip::details::TestExpirationTimer *this,
        __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = 0LL;
  if ( !*((_QWORD *)this + 4) )
    return *(unsigned int *)this;
  if ( a2 >= *((_QWORD *)this + 4) )
    v2 = a2 - *((_QWORD *)this + 4);
  v3 = *((_DWORD *)this + 1);
  v4 = *(unsigned int *)this + v2 / *((_QWORD *)this + 5);
  if ( v4 > v3 + (v3 >> 2) )
    return (unsigned int)v4 - v3;
  else
    return *(unsigned int *)this;
}
