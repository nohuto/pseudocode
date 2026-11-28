/*
 * XREFs of sub_1800CB52C @ 0x1800CB52C
 * Callers:
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180067680 @ 0x180067680 (sub_180067680.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_1800CB674 @ 0x1800CB674 (sub_1800CB674.c)
 *     sub_1800CB76C @ 0x1800CB76C (sub_1800CB76C.c)
 *     sub_1800CB7D8 @ 0x1800CB7D8 (sub_1800CB7D8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804320FC @ 0x1804320FC (sub_1804320FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800CB52C(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // esi
  unsigned int v4; // r14d
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  int v7; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+58h] [rbp-18h] BYREF

  v2 = sub_1800CB7D8(a1, 0LL);
  if ( (unsigned int)sub_180067680(a1) )
  {
    v3 = sub_1804320FC(a1, v2);
  }
  else
  {
    v3 = sub_18006B1C0(a1, 0, v2);
    if ( v3 >= 0 )
    {
      v4 = 0;
      if ( v2 )
      {
        while ( 1 )
        {
          v6 = 0LL;
          if ( (int)sub_1800CB674(a1, v4, &v6) < 0 )
            break;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, 1LL);
          sub_1800E2310(&v6);
          if ( ++v4 >= v2 )
            goto LABEL_8;
        }
        sub_1800E2310(&v6);
      }
    }
  }
LABEL_8:
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *, int *, unsigned int *))(**(_QWORD **)(a1 + 904) + 32LL))(
    *(_QWORD *)(a1 + 904),
    1LL,
    0LL,
    v10,
    &v7,
    &v8);
  if ( !(unsigned int)sub_1800CB76C(*(_QWORD *)(a1 + 904)) && v7 )
    sub_18006B080(a1 + 88, v8, 0);
  v9 = 0LL;
  if ( (int)sub_180067158(a1, &v9) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 216LL))(v9);
  sub_1800E2310(&v9);
  return (unsigned int)v3;
}
