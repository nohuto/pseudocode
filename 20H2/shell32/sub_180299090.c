/*
 * XREFs of sub_180299090 @ 0x180299090
 * Callers:
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 *     sub_18029B080 @ 0x18029B080 (sub_18029B080.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180034060 @ 0x180034060 (sub_180034060.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     sub_1800CD834 @ 0x1800CD834 (sub_1800CD834.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180299090(
        _QWORD *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned int a5,
        int a6,
        int a7,
        __int64 a8,
        _QWORD *a9)
{
  int v9; // esi
  int v13; // ebx
  unsigned int v14; // ebx
  LANGID ThreadUILanguage; // ax
  unsigned int v16; // r11d
  __int64 v17; // rax
  __int64 v19; // [rsp+40h] [rbp-48h] BYREF

  v9 = a4;
  *a9 = 0LL;
  v19 = 0LL;
  v13 = sub_180034060((__int64)a1, 0LL, (__int64)&stru_1805F3BD0, (__int64)&v19);
  if ( v13 >= 0 )
  {
    v14 = v9 + 196640;
    if ( (unsigned int)sub_1800CD7C8()
      || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)sub_1800CD834(ThreadUILanguage)) )
    {
      v14 |= 0x40000u;
    }
    v16 = a5;
    if ( (int)a5 <= a6 )
      v16 = a6;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, int))(*(_QWORD *)v19 + 328LL))(
            v19,
            a2,
            a3,
            v14,
            v16,
            a7);
    if ( v13 >= 0 )
    {
      v17 = *a1 - 0x48506AC0BB8D2C61LL;
      if ( *a1 == 0x48506AC0BB8D2C61LL )
        v17 = a1[1] + 0x1C7DBEE43D4EF044LL;
      if ( v17 )
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 152LL))(v19, a5);
      if ( v13 >= 0 )
        v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v19)(v19, a8, a9);
    }
  }
  sub_180005630(&v19);
  return (unsigned int)v13;
}
