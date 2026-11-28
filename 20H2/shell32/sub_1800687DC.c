/*
 * XREFs of sub_1800687DC @ 0x1800687DC
 * Callers:
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068AB4 @ 0x180068AB4 (sub_180068AB4.c)
 *     sub_180068D14 @ 0x180068D14 (sub_180068D14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_1800687DC(__int64 a1, __int64 a2, unsigned int a3)
{
  char v5; // bl
  void *v6; // rcx
  char v7; // bl
  void *v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  LPVOID *p_lpMem; // [rsp+30h] [rbp-30h]
  void *v12; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-20h]
  LPVOID lpMem; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v12 = 0LL;
  v5 = 1;
  v13 = 1;
  if ( (int)sub_180068AB4(a1, &v10, &v12) < 0 || !v10 || a3 != (_DWORD)v10 )
    v5 = 0;
  if ( v13 )
  {
    v6 = *p_lpMem;
    *p_lpMem = v12;
    if ( v6 )
      sub_1800687A0(v6);
  }
  if ( v5 )
    v7 = sub_180068D14(a2, lpMem, a3);
  else
    v7 = 0;
  v8 = lpMem;
  lpMem = 0LL;
  if ( v8 )
    sub_1800687A0(v8);
  return v7;
}
