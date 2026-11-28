/*
 * XREFs of sub_18032C460 @ 0x18032C460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022EA18 @ 0x18022EA18 (sub_18022EA18.c)
 *     sub_18032C374 @ 0x18032C374 (sub_18032C374.c)
 *     sub_18032C79C @ 0x18032C79C (sub_18032C79C.c)
 *     sub_18032D228 @ 0x18032D228 (sub_18032D228.c)
 *     sub_18032D4A0 @ 0x18032D4A0 (sub_18032D4A0.c)
 *     sub_18032D534 @ 0x18032D534 (sub_18032D534.c)
 *     sub_18032D708 @ 0x18032D708 (sub_18032D708.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18032C460(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]

  v3 = a3;
  v4 = a2;
  EnterCriticalSection(&CriticalSection);
  v17[1] = &CriticalSection;
  v6 = (*(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 96LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      227,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v6);
LABEL_20:
    LeaveCriticalSection(&CriticalSection);
    return v7;
  }
  if ( (_DWORD)v4 == (_DWORD)v3 )
  {
    v7 = 0;
    goto LABEL_20;
  }
  if ( v4 >= *((_QWORD *)a1 + 3) || v3 >= *((_QWORD *)a1 + 3) )
  {
    v7 = -2147316575;
    goto LABEL_20;
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v8 = sub_180064BA0((__int64)&v18, *(_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v4), 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 240;
LABEL_15:
    sub_18006CA9C(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v8);
    sub_1800B14A0((__int64)&v18);
    goto LABEL_20;
  }
  v8 = sub_18032D4A0(a1, (unsigned int)v4);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 241;
    goto LABEL_15;
  }
  v10 = v18;
  v18 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v17[0] = v10;
  v8 = sub_18022EA18((_QWORD *)a1 + 2, v17, v3);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 246;
    goto LABEL_15;
  }
  v8 = sub_18032D534(a1);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = 248;
    goto LABEL_15;
  }
  sub_1800B14A0((__int64)&v18);
  LeaveCriticalSection(&CriticalSection);
  sub_18032D228(v11, (unsigned int)v4, (unsigned int)v3);
  v12 = a1[6];
  if ( sub_18032C374(v13) )
  {
    sub_18032D708(v14, sub_18032AE60);
    sub_18032C79C(v15, (unsigned int)v4, (unsigned int)v3, v12);
  }
  return 0LL;
}
