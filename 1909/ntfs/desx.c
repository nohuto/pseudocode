/*
 * XREFs of desx @ 0x1C005EDF4
 * Callers:
 *     EfsDesXDec @ 0x1C005CED0 (EfsDesXDec.c)
 *     EfsDesXEnc @ 0x1C005CF60 (EfsDesXEnc.c)
 * Callees:
 *     des @ 0x1C005FDF4 (des.c)
 */

__int64 __fastcall desx(__int64 *a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  _QWORD *v6; // r8
  __int64 result; // rax

  v6 = a3 + 2;
  if ( (_DWORD)a4 )
  {
    *a1 = *a3 ^ *a2;
    des(a1, a1, v6, 1LL);
    result = a3[1];
  }
  else
  {
    *a1 = a3[1] ^ *a2;
    des(a1, a1, v6, a4);
    result = *a3;
  }
  *a1 ^= result;
  return result;
}
