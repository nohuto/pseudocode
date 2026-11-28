/*
 * XREFs of sub_1800C7320 @ 0x1800C7320
 * Callers:
 *     sub_18009517C @ 0x18009517C (sub_18009517C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C7320(_QWORD *a1)
{
  _TP_WAIT *v2; // rcx
  _TP_WORK *v3; // rcx

  v2 = (_TP_WAIT *)a1[4];
  if ( v2 )
    SetThreadpoolWait(v2, 0LL, 0LL);
  a1[6] = 0LL;
  v3 = (_TP_WORK *)a1[7];
  if ( v3 )
    SubmitThreadpoolWork(v3);
  return 0LL;
}
