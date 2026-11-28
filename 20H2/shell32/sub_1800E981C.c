/*
 * XREFs of sub_1800E981C @ 0x1800E981C
 * Callers:
 *     sub_1800E97CC @ 0x1800E97CC (sub_1800E97CC.c)
 *     sub_1801C1310 @ 0x1801C1310 (sub_1801C1310.c)
 *     sub_1801C1C60 @ 0x1801C1C60 (sub_1801C1C60.c)
 *     sub_1801C28B0 @ 0x1801C28B0 (sub_1801C28B0.c)
 *     sub_1801C2B3C @ 0x1801C2B3C (sub_1801C2B3C.c)
 *     sub_1801D99C4 @ 0x1801D99C4 (sub_1801D99C4.c)
 * Callees:
 *     sub_1800E98CC @ 0x1800E98CC (sub_1800E98CC.c)
 *     sub_1800E990C @ 0x1800E990C (sub_1800E990C.c)
 *     sub_1800E9980 @ 0x1800E9980 (sub_1800E9980.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C0A58 @ 0x1801C0A58 (sub_1801C0A58.c)
 */

__int64 __fastcall sub_1800E981C(_OWORD *a1, __int64 a2, _OWORD *a3, unsigned int a4)
{
  unsigned int v4; // r10d
  _SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( (_DWORD)a2 == a4 )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        goto LABEL_10;
      case 2u:
        *a3 = *a1;
        return v4;
      case 3u:
LABEL_10:
        *(_QWORD *)a3 = *(_QWORD *)a1;
        return v4;
    }
    goto LABEL_6;
  }
  UniversalTime = 0LL;
  if ( (int)sub_1800E9980(a1, a2, &UniversalTime) < 0
    || (int)sub_1800E990C(&UniversalTime) < 0
    || (v4 = sub_1800E98CC(&UniversalTime, a3, a4), (v4 & 0x80000000) != 0) )
  {
LABEL_6:
    sub_1801C0A58(a3, a4);
  }
  return v4;
}
