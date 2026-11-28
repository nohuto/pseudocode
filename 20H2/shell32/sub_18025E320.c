/*
 * XREFs of sub_18025E320 @ 0x18025E320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180263138 @ 0x180263138 (sub_180263138.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025E320(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 1;
  v8 = 0LL;
  v5 = sub_180263138(a1, a2, &v8);
  if ( v5 >= 0 )
  {
    if ( v8 )
    {
      v5 = SHCORE_142(v8, v9);
      if ( v5 >= 0 )
      {
        v6 = v9[0] - 0x11D14BF0C0542A90LL;
        if ( v9[0] == 0x11D14BF0C0542A90LL )
          v6 = v9[1] - 0x49C80DC9A000EE83LL;
        if ( !v6 )
          *a4 = 0;
      }
    }
  }
  sub_1800E2310(&v8);
  return (unsigned int)v5;
}
