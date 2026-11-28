/*
 * XREFs of sub_1800CE150 @ 0x1800CE150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE200 @ 0x1800CE200 (sub_1800CE200.c)
 *     sub_1800CE388 @ 0x1800CE388 (sub_1800CE388.c)
 *     sub_1800CE734 @ 0x1800CE734 (sub_1800CE734.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800CE150(_QWORD *a1, __int64 a2, __int64 a3)
{
  if ( a3 == -1 )
  {
    sub_1800CE200(&byte_1806D75F0, a1, a2);
  }
  else
  {
    *a1 = 0LL;
    if ( byte_1806D75F0 )
    {
      AcquireSRWLockExclusive(&stru_1806D7610);
      if ( (unsigned __int8)sub_1800CE734(&byte_1806D75F0) )
        sub_1800CE388(&stru_1806D7658, a1, a2, a3);
      ReleaseSRWLockExclusive(&stru_1806D7610);
    }
  }
}
