/*
 * XREFs of WPP_SF_DD @ 0x18015B39C
 * Callers:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180158FB8 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_DD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_e749d865168d34635d0bc124a43c07cf_Traceguids, 15LL, &v5);
}
