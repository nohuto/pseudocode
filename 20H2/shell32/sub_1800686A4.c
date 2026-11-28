/*
 * XREFs of sub_1800686A4 @ 0x1800686A4
 * Callers:
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_1800CB368 @ 0x1800CB368 (sub_1800CB368.c)
 *     sub_1800CBC98 @ 0x1800CBC98 (sub_1800CBC98.c)
 * Callees:
 *     sub_18009271C @ 0x18009271C (sub_18009271C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_1800686A4(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_18009271C(a1, &v8);
    v8 = v5;
  }
  v9 = 7;
  v10 = 3;
  return sub_18011D9F8(
           v4 + 8,
           8278123,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
