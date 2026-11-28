/*
 * XREFs of sub_140051CE0 @ 0x140051CE0
 * Callers:
 *     sub_140051DF8 @ 0x140051DF8 (sub_140051DF8.c)
 *     sub_140051E8C @ 0x140051E8C (sub_140051E8C.c)
 *     sub_140051F18 @ 0x140051F18 (sub_140051F18.c)
 *     sub_140060A08 @ 0x140060A08 (sub_140060A08.c)
 *     sub_14007A8D8 @ 0x14007A8D8 (sub_14007A8D8.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_1400512F4 @ 0x1400512F4 (sub_1400512F4.c)
 *     sub_1400527E0 @ 0x1400527E0 (sub_1400527E0.c)
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140051CE0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int lpOutputString)
{
  bool v8; // bl
  int v9; // [rsp+48h] [rbp-14F0h]
  int v10; // [rsp+58h] [rbp-14E0h]
  int v11; // [rsp+68h] [rbp-14D0h]
  _BYTE v12[144]; // [rsp+80h] [rbp-14B8h] BYREF
  _BYTE v13[1024]; // [rsp+110h] [rbp-1428h] BYREF
  WCHAR v14[2068]; // [rsp+510h] [rbp-1028h] BYREF

  v8 = !a7 && qword_1400AB238;
  sub_1400512F4(a1, a2, a3, a4, a5, a6, a7, lpOutputString, 0LL, v9, v14, v10, v13, v11, (__int64)v12);
  if ( a7 == 3 )
    ((void (__fastcall __noreturn *)(_BYTE *))sub_1400527E0)(v12);
  if ( !a7 )
  {
    if ( v8 )
      ((void (__fastcall *)(_BYTE *, WCHAR *))qword_1400AB238)(v12, v14);
    if ( qword_1400AA0D0 )
      ((void (__fastcall *)(_BYTE *))qword_1400AA0D0)(v12);
    ((void (__fastcall __noreturn *)(_BYTE *))sub_1400527E0)(v12);
  }
}
