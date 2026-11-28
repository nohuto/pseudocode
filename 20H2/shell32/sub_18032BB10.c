/*
 * XREFs of sub_18032BB10 @ 0x18032BB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18022EA18 @ 0x18022EA18 (sub_18022EA18.c)
 *     sub_18032BD60 @ 0x18032BD60 (sub_18032BD60.c)
 *     sub_18032C374 @ 0x18032C374 (sub_18032C374.c)
 *     sub_18032C648 @ 0x18032C648 (sub_18032C648.c)
 *     sub_18032D0E4 @ 0x18032D0E4 (sub_18032D0E4.c)
 *     sub_18032D15C @ 0x18032D15C (sub_18032D15C.c)
 *     sub_18032D4A0 @ 0x18032D4A0 (sub_18032D4A0.c)
 *     sub_18032D534 @ 0x18032D534 (sub_18032D534.c)
 *     sub_18032D708 @ 0x18032D708 (sub_18032D708.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18032BB10(_QWORD *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v5; // r14
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // edx
  __int64 v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  int v15; // r9d
  __int64 v16; // rax
  int v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD v23[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v24; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h]
  __int64 v26; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+40h]

  v5 = a3;
  EnterCriticalSection(&CriticalSection);
  v23[1] = &CriticalSection;
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 96LL))(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      111,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v8);
LABEL_29:
    LeaveCriticalSection(&CriticalSection);
    return (unsigned int)v9;
  }
  if ( (unsigned int)sub_18032D0E4(a1, a2) != -1 )
  {
    v9 = -2147317562;
    goto LABEL_29;
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v10 = sub_180064BA0((__int64)&v24, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 119;
LABEL_20:
    v15 = v10;
    goto LABEL_21;
  }
  if ( (_DWORD)v5 == *((_DWORD *)a1 + 6) )
  {
    v12 = v24;
    v24 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
    v13 = a1[3];
    if ( v13 == a1[5] )
    {
      v9 = sub_1801C0D84((__int64)(a1 + 2), v13 + 1);
      if ( v9 < 0 )
      {
        v15 = v9;
        v11 = 123;
LABEL_21:
        sub_18006CA9C(
          (int)retaddr,
          v11,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
          v15);
LABEL_28:
        sub_1800B14A0((__int64)&v24);
        goto LABEL_29;
      }
    }
    v14 = (_QWORD *)(a1[2] + 8 * a1[3]++);
    if ( v14 )
      *v14 = v12;
  }
  else
  {
    if ( (unsigned int)v5 >= *((_DWORD *)a1 + 6) )
    {
      v9 = -2147483637;
      goto LABEL_28;
    }
    v16 = v24;
    v24 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
    v23[0] = v16;
    v10 = sub_18022EA18(a1 + 2, v23, v5);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 127;
      goto LABEL_20;
    }
  }
  v17 = sub_18032D534(a1);
  if ( v17 == -2147024882 )
  {
    sub_18032C648();
    v10 = sub_18032D4A0(a1, (unsigned int)v5);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 141;
      goto LABEL_20;
    }
  }
  sub_1800B14A0((__int64)&v24);
  LeaveCriticalSection(&CriticalSection);
  if ( v17 >= 0 )
    sub_18032D15C(v18, a2, (unsigned int)v5);
  v19 = *((_DWORD *)a1 + 6);
  if ( (unsigned __int8)sub_18032C374() )
  {
    sub_18032D708(v20, sub_18032AE60);
    sub_18032BD60(v21, a4, v19);
  }
  return (unsigned int)v17;
}
