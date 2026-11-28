/*
 * XREFs of ?Api_SetAbsoluteOneShotTimer@UtcManaged@Diagnostics@Microsoft@@CAX_KK@Z @ 0x1801DE2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcManaged::Api_SetAbsoluteOneShotTimer(__int64 a1)
{
  _TP_TIMER *v1; // r10
  DWORD v2; // r9d
  _FILETIME *p_pftDueTime; // rdx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v5; // [rsp+40h] [rbp+18h]

  pftDueTime = (_FILETIME)a1;
  v1 = *(_TP_TIMER **)(xmmword_180382AA0 + 136);
  if ( a1 )
  {
    p_pftDueTime = &pftDueTime;
    v2 = 1800000;
    v5 = __PAIR64__(pftDueTime.dwHighDateTime, a1);
    pftDueTime = (_FILETIME)__PAIR64__(pftDueTime.dwHighDateTime, a1);
  }
  else
  {
    v2 = 0;
    p_pftDueTime = 0LL;
  }
  SetThreadpoolTimer(v1, p_pftDueTime, 0, v2);
}
