/*
 * XREFs of sub_140007600 @ 0x140007600
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 * Callees:
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

__int64 __fastcall sub_140007600(_QWORD *a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  _BYTE v4[32]; // [rsp+30h] [rbp-48h] BYREF
  int *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+10h] BYREF

  v8 = a2;
  result = sub_14001CAA0(*a1);
  v3 = result;
  if ( result && (unsigned int)dword_1400A5738 > 5 && (qword_1400A5748 & 0x400000000000LL) != 0 )
  {
    result = qword_1400A5750 & 0x400000000000LL;
    if ( (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v7 = 0;
      v5 = &v8;
      v6 = 4;
      return ((__int64 (__fastcall *)(int *, void *, __int64, _QWORD, int, _BYTE *))sub_140052FA0)(
               &dword_1400A5738,
               &unk_140090D59,
               v3 + 8,
               0LL,
               3,
               v4);
    }
  }
  return result;
}
