/*
 * XREFs of sub_180494610 @ 0x180494610
 * Callers:
 *     sub_1804928F0 @ 0x1804928F0 (sub_1804928F0.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802463DC @ 0x1802463DC (sub_1802463DC.c)
 */

__int64 __fastcall sub_180494610(__int64 a1, __int64 a2, int **a3)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v6; // ebx
  __int64 v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // r15
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( *a3 )
    v5 = **a3;
  else
    v5 = 0;
  v6 = v5 - 1;
  if ( v6 >= 0 )
  {
    v7 = v6;
    do
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))sub_1800A7B40(*a3, v7);
      if ( (int)sub_1802463DC(v8, 0LL, &v10) < 0 )
      {
        sub_1800A6310((__int64)*a3, v6);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v8)[2])(v8);
      }
      else if ( !v3 && !v10 )
      {
        goto LABEL_12;
      }
      v3 = 1;
LABEL_12:
      --v7;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return v3;
}
