/*
 * XREFs of sub_18032BF00 @ 0x18032BF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18032BF00(_QWORD *a1, unsigned int a2, _WORD *a3, unsigned int a4)
{
  __int64 v4; // r14
  unsigned __int64 v6; // rsi
  int v8; // eax
  int v9; // ebx
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  __int64 v14[3]; // [rsp+28h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v4 = a4;
  v6 = a2;
  EnterCriticalSection(&CriticalSection);
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 96LL))(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 208;
LABEL_8:
    sub_18006CA9C(
      (int)retaddr,
      v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v10);
    goto LABEL_9;
  }
  v9 = -2147316575;
  if ( v6 >= a1[3] )
    goto LABEL_7;
  memset(v14, 0, sizeof(v14));
  v12 = sub_180064BA0((__int64)v14, *(_QWORD *)(a1[2] + 8 * v6), 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v12;
  if ( v12 >= 0 )
  {
    v9 = sub_180055790(a3, v4, v14[0]);
    sub_1800B14A0((__int64)v14);
    if ( v9 >= 0 )
      goto LABEL_9;
LABEL_7:
    v10 = v9;
    v11 = 219;
    goto LABEL_8;
  }
  sub_18006CA9C(
    (int)retaddr,
    215,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    v12);
  sub_1800B14A0((__int64)v14);
LABEL_9:
  LeaveCriticalSection(&CriticalSection);
  return (unsigned int)v9;
}
