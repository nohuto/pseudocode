/*
 * XREFs of sub_18025CF10 @ 0x18025CF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18025AC28 @ 0x18025AC28 (sub_18025AC28.c)
 *     sub_18025B274 @ 0x18025B274 (sub_18025B274.c)
 *     sub_180263960 @ 0x180263960 (sub_180263960.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025CF10(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, const IID *, _QWORD *); // rdx
  __int64 (__fastcall ***v4)(_QWORD, const IID *, _QWORD *); // rcx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  if ( (int)sub_180263960(*(_QWORD *)(a1 - 8), &v9) < 0 )
  {
    v5 = sub_18025AC28(v4, a2);
  }
  else
  {
    v8 = v9;
    v5 = sub_18025B274(&v8, v3, a2);
  }
  v6 = v5;
  sub_180005630(&v9);
  return v6;
}
