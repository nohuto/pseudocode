/*
 * XREFs of sub_180229550 @ 0x180229550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A6C58 @ 0x1800A6C58 (sub_1800A6C58.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180229550(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  int v3; // eax
  int v4; // ebx
  int v5; // r9d
  int v6; // edx
  __int64 v7; // rdx
  _QWORD *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  v3 = (**a2)(a2, &xmmword_1805F52E0, &v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = v3;
    v6 = 126;
LABEL_10:
    sub_18006CA9C(
      (int)retaddr,
      v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
      v5);
    goto LABEL_12;
  }
  v7 = a1[4];
  if ( v7 == a1[6] )
  {
    v4 = sub_1800A6C58(a1 + 3, v7 + 1);
    if ( v4 < 0 )
    {
      v5 = v4;
      v6 = 127;
      goto LABEL_10;
    }
  }
  v8 = (_QWORD *)(a1[3] + 8 * a1[4]++);
  if ( v8 )
  {
    *v8 = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v4 = 0;
LABEL_12:
  sub_180005630(&v10);
  return (unsigned int)v4;
}
