/*
 * XREFs of sub_1804BD5D4 @ 0x1804BD5D4
 * Callers:
 *     sub_1804BDFF8 @ 0x1804BDFF8 (sub_1804BDFF8.c)
 * Callees:
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     sub_1800833C8 @ 0x1800833C8 (sub_1800833C8.c)
 *     sub_1800D0040 @ 0x1800D0040 (sub_1800D0040.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1804BD90C @ 0x1804BD90C (sub_1804BD90C.c)
 *     sub_1804BE0AC @ 0x1804BE0AC (sub_1804BE0AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BD5D4(__int64 *a1)
{
  DWORD v2; // eax
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rcx
  RTL_SRWLOCK *v5; // rdi
  unsigned int v6; // r14d
  _QWORD *v7; // rax
  int v8; // ebx
  void *v9; // rcx
  _QWORD *v10; // rbx
  LPVOID v11; // r15
  __int64 v12; // rdx
  void *v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rbx
  _DWORD *v16; // rcx
  void *v17; // rcx
  LPVOID lpMem; // [rsp+38h] [rbp-48h] BYREF
  LPVOID *v20; // [rsp+40h] [rbp-40h] BYREF
  void *v21; // [rsp+48h] [rbp-38h] BYREF
  char v22; // [rsp+50h] [rbp-30h]
  LPVOID *p_lpMem; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+68h] [rbp-18h]
  int v25; // [rsp+6Ch] [rbp-14h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  sub_1800D0040(*a1);
  v2 = WaitForSingleObjectEx(*(HANDLE *)(*a1 + 40), *(_DWORD *)(*a1 + 48), 0);
  if ( v2 == 258 )
  {
    sub_1804BE0AC();
    return 0LL;
  }
  if ( v2 )
  {
    sub_1801B9FAC((int)retaddr, 2569, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v3 = (RTL_SRWLOCK *)(*a1 + 32);
  v5 = (RTL_SRWLOCK *)((unsigned __int64)v3 & -(__int64)(TryAcquireSRWLockShared(v3) != 0));
  if ( !v5 )
  {
LABEL_22:
    if ( v5 )
      ReleaseSRWLockShared(v5);
    return 0LL;
  }
  v6 = 0;
  v7 = (_QWORD *)*a1;
  if ( !*(_QWORD *)(*a1 + 8) )
  {
LABEL_20:
    v15 = v7[1];
    v16 = (_DWORD *)sub_1800487A4(v4, sub_1800C6820)[1];
    if ( *v16 > 5u )
    {
      LODWORD(lpMem) = v15;
      p_lpMem = &lpMem;
      v24 = 4;
      v25 = 0;
      sub_1800830C0((__int64)v16, (unsigned __int8 *)dword_18061CD6A, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v20);
    }
    goto LABEL_22;
  }
  v4 = 0LL;
  while ( 1 )
  {
    lpMem = 0LL;
    v20 = &lpMem;
    v21 = 0LL;
    v22 = 1;
    v8 = sub_1804BD90C(v4, *(_QWORD *)(*v7 + 8 * v4), &v21);
    if ( v22 )
    {
      v9 = *v20;
      *v20 = v21;
      if ( v9 )
        sub_1800833C8(v9);
    }
    if ( v8 < 0 )
      break;
    v10 = (_QWORD *)a1[1];
    v11 = lpMem;
    v12 = v10[1];
    if ( v12 == v10[3] && (int)sub_18001E284((_QWORD *)a1[1], v12 + 1) < 0 )
    {
      v13 = lpMem;
    }
    else
    {
      v14 = (_QWORD *)(*v10 + 8 * v10[1]++);
      if ( v14 )
        *v14 = v11;
      v13 = 0LL;
    }
    lpMem = 0LL;
    if ( v13 )
      sub_1800833C8(v13);
    ++v6;
    v7 = (_QWORD *)*a1;
    v4 = v6;
    if ( (unsigned __int64)v6 >= *(_QWORD *)(*a1 + 8) )
      goto LABEL_20;
  }
  sub_18006CA9C((int)retaddr, 89, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v8);
  v17 = lpMem;
  lpMem = 0LL;
  if ( v17 )
    sub_1800833C8(v17);
  ReleaseSRWLockShared(v5);
  return (unsigned int)v8;
}
