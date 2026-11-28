/*
 * XREFs of sub_18003A874 @ 0x18003A874
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 *     sub_1800C6CD0 @ 0x1800C6CD0 (sub_1800C6CD0.c)
 * Callees:
 *     sub_1800400EC @ 0x1800400EC (sub_1800400EC.c)
 *     sub_18004024C @ 0x18004024C (sub_18004024C.c)
 *     sub_1800AFEF8 @ 0x1800AFEF8 (sub_1800AFEF8.c)
 *     sub_1800B425C @ 0x1800B425C (sub_1800B425C.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_18003A874(PSRWLOCK SRWLock)
{
  __int16 v2; // r8
  int v3; // r9d
  int v4; // r8d
  int result; // eax
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  __int16 v8; // [rsp+30h] [rbp-D0h] BYREF
  char v9; // [rsp+32h] [rbp-CEh]
  int v10; // [rsp+34h] [rbp-CCh]
  __int16 v11; // [rsp+38h] [rbp-C8h]
  __int128 v12; // [rsp+40h] [rbp-C0h]
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  char v14; // [rsp+54h] [rbp-ACh]
  __int16 v15; // [rsp+56h] [rbp-AAh]
  char v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  __int128 v19; // [rsp+70h] [rbp-90h]
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  __int16 v21; // [rsp+88h] [rbp-78h]
  char v22; // [rsp+8Ah] [rbp-76h]
  int v23; // [rsp+90h] [rbp-70h]
  char v24; // [rsp+94h] [rbp-6Ch]
  __int16 v25; // [rsp+96h] [rbp-6Ah]
  char v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int128 v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  __int16 v31; // [rsp+C8h] [rbp-38h]
  char v32; // [rsp+CAh] [rbp-36h]
  char v33; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v34; // [rsp+100h] [rbp+0h]

  v13 = 0x40000;
  v14 = 1;
  v15 = 4;
  v16 = 0;
  v8 = 4;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  v17 = sub_1800400EC(&v8);
  v18 = 0LL;
  v19 = 0LL;
  lpMem = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0x40000;
  v24 = 1;
  v25 = v2;
  v26 = 2;
  v8 = v2;
  v9 = 2;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  v27 = sub_1800400EC(&v8);
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  LOBYTE(v3) = 1;
  sub_1800B425C((unsigned int)&v33, 0, v4, v3, 0, 1);
  AcquireSRWLockExclusive(SRWLock);
  sub_1800AFEF8(SRWLock, &v13);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  result = sub_18004024C(&v13);
  if ( v34 )
    result = sub_1800BB90C();
  if ( v30 )
    result = sub_1800BB90C();
  v6 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    return HeapFree(ProcessHeap, 0, v6);
  }
  return result;
}
