/*
 * XREFs of WPP_SF_L_guid_qDDD @ 0x1802304B0
 * Callers:
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18022ED28 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_L_guid_qDDD(TRACEHANDLE a1, USHORT a2, __int64 a3, int a4, __int64 a5, ...)
{
  int v6; // [rsp+B8h] [rbp+20h] BYREF
  __int64 v7; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  __int64 v9; // [rsp+D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+D0h] [rbp+38h]
  __int64 v11; // [rsp+D8h] [rbp+40h] BYREF
  va_list va2; // [rsp+D8h] [rbp+40h]
  va_list va3; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v11 = va_arg(va3, _QWORD);
  v6 = a4;
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids,
           a2,
           &v6,
           4LL,
           a5,
           16LL,
           va,
           8LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
