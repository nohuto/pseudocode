/*
 * XREFs of sub_140006140 @ 0x140006140
 * Callers:
 *     sub_14000600C @ 0x14000600C (sub_14000600C.c)
 *     sub_1400092D4 @ 0x1400092D4 (sub_1400092D4.c)
 *     sub_140051AC4 @ 0x140051AC4 (sub_140051AC4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140006140(_TP_TIMER **a1, _BYTE *a2, __int64 a3)
{
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    pftDueTime = (_FILETIME)(-10000 * a3);
    SetThreadpoolTimer(v3, &pftDueTime, 0, (unsigned int)a3 >> 2);
    *a2 = 1;
  }
}
