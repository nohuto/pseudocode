/*
 * XREFs of sub_180084AE0 @ 0x180084AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180084FDC @ 0x180084FDC (sub_180084FDC.c)
 *     sub_180085700 @ 0x180085700 (sub_180085700.c)
 *     sub_180086A78 @ 0x180086A78 (sub_180086A78.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800AA970 @ 0x1800AA970 (sub_1800AA970.c)
 *     sub_1800B2098 @ 0x1800B2098 (sub_1800B2098.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1802B61A0 @ 0x1802B61A0 (sub_1802B61A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180084AE0(RTL_SRWLOCK *a1)
{
  int *Ptr; // rax
  int v3; // r15d
  unsigned int i; // r14d
  int v5; // eax
  unsigned int v6; // ebx
  void *v7; // rbx
  int v8; // r12d
  unsigned int v9; // r14d
  _DWORD *v10; // rax
  int v11; // r15d
  int v12; // ebx
  __int64 v13; // rax
  _QWORD *v15; // rbx
  int v16; // eax
  int v17; // edx
  int v18; // eax
  int v19; // ecx
  int v20; // r9d
  int v21; // edx
  LPVOID lpMem; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v24[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v25[560]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v26[560]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _WORD v27[40]; // [rsp+4D8h] [rbp+3D0h] BYREF
  void *retaddr; // [rsp+560h] [rbp+458h]

  dword_1806D73F0 = 1;
  v23 = 0LL;
  if ( !(unsigned int)sub_180086A78(&v23, 10LL) )
  {
    v6 = -2147024882;
    sub_18006CA9C((int)retaddr, 394, (int)"shell\\shell32\\ovrlaymn.cpp", -2147024882);
    return v6;
  }
  AcquireSRWLockExclusive(a1 + 3);
  Ptr = (int *)a1[2].Ptr;
  if ( Ptr )
    v3 = *Ptr;
  else
    v3 = 0;
  for ( i = 0; (int)i < v3; ++i )
  {
    v15 = (_QWORD *)sub_1800A0920(a1[2].Ptr, i);
    if ( *v15 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v15 + 40LL))(*v15, v24);
      if ( v16 != -2147023174 )
      {
        if ( v16 < 0 )
        {
          sub_1801E13B8(retaddr, 420LL, "shell\\shell32\\ovrlaymn.cpp");
        }
        else
        {
          v5 = sub_1800E067C(&v23, v15 + 1);
          v6 = v5;
          if ( v5 < 0 )
          {
            v17 = 422;
LABEL_34:
            sub_18006CA9C((int)retaddr, v17, (int)"shell\\shell32\\ovrlaymn.cpp", v5);
            goto LABEL_21;
          }
        }
      }
    }
  }
  lpMem = 0LL;
  v5 = sub_180085700(&v23, &lpMem);
  v6 = v5;
  if ( v5 < 0 )
  {
    v17 = 428;
    goto LABEL_34;
  }
  v7 = lpMem;
  if ( lpMem )
    v8 = *(_DWORD *)lpMem;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 <= 0 )
  {
LABEL_18:
    if ( v7 )
    {
      sub_1800A75B0(v7);
      lpMem = 0LL;
    }
    v6 = 0;
    goto LABEL_21;
  }
  while ( 1 )
  {
    memset(v25, 0, sizeof(v25));
    if ( !(unsigned int)sub_1800BB730(v7, v9, v25) )
      goto LABEL_17;
    v10 = a1[2].Ptr;
    v11 = v10 ? *v10 : 0;
    v12 = 0;
    if ( v11 > 0 )
    {
      while ( 1 )
      {
        v13 = sub_1800A0920(a1[2].Ptr, (unsigned int)v12);
        if ( !(unsigned int)sub_1800B2098(v25, v13, 0LL) )
          break;
        if ( ++v12 >= v11 )
          goto LABEL_15;
      }
      if ( v12 >= 0 && !(unsigned int)sub_1800AA5A0(a1[2].Ptr, (unsigned int)v12) )
        break;
    }
LABEL_15:
    if ( (unsigned int)sub_1800A25B0(a1[2].Ptr, 0x7FFFFFFFLL, v25) == -1 )
    {
      v19 = (int)retaddr;
      v6 = -2147024882;
      v20 = -2147024882;
      v21 = 456;
      goto LABEL_42;
    }
    memset(v26, 0, sizeof(v26));
    sub_1800AA970(lpMem, v9, v26);
LABEL_17:
    ++v9;
    v7 = lpMem;
    if ( (int)v9 >= v8 )
      goto LABEL_18;
  }
  v27[0] = 0;
  v18 = api_ms_win_shlwapi_ie_l1_1_0_24(&v25[8], v27, 39LL);
  v6 = v18;
  v19 = (int)retaddr;
  if ( v18 < 0 )
  {
    v20 = v18;
    v21 = 451;
LABEL_42:
    sub_18006CA9C(v19, v21, (int)"shell\\shell32\\ovrlaymn.cpp", v20);
    goto LABEL_44;
  }
  v6 = -2147019873;
  sub_1802B61A0(
    retaddr,
    452LL,
    "shell\\shell32\\ovrlaymn.cpp",
    2147947423LL,
    "deleting icon overlay failed. The CLSID is %ws.",
    v27,
    &lpMem,
    1,
    &v23,
    a1,
    1);
LABEL_44:
  if ( lpMem )
  {
    sub_1800A75B0(lpMem);
    lpMem = 0LL;
  }
LABEL_21:
  sub_180084FDC(&v23);
  ReleaseSRWLockExclusive(a1 + 3);
  return v6;
}
