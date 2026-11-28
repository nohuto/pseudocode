/*
 * XREFs of sub_180085E94 @ 0x180085E94
 * Callers:
 *     sub_180085948 @ 0x180085948 (sub_180085948.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008630C @ 0x18008630C (sub_18008630C.c)
 *     sub_1800B9DC0 @ 0x1800B9DC0 (sub_1800B9DC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180085E94(__int64 a1, bool *a2)
{
  HRESULT v5; // eax
  int v6; // ebx
  HRESULT v7; // eax
  int v8; // edi
  __int64 (__fastcall *v9)(__int64, unsigned int *, void **, int *); // rax
  void *v10; // rcx
  void *v11; // rcx
  unsigned int i; // ebx
  void *v13; // rcx
  __int64 v14; // rcx
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  char v16; // [rsp+40h] [rbp-40h]
  LPVOID lpMem; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-28h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  int v22; // [rsp+70h] [rbp-10h] BYREF
  _BYTE v23[4]; // [rsp+74h] [rbp-Ch] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  *a2 = 0;
  if ( !(unsigned __int8)sub_18008630C() )
    return 0LL;
  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_180629DF0, 0LL, 1u, &stru_1805FEA30, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppszPath = 0LL;
    sub_180058D2C((void **)&ppszPath, 0LL);
    v7 = SHGetKnownFolderPath_0(&stru_1805FCEC8, 0x5000u, 0LL, &ppszPath);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C((int)retaddr, 684, (int)"shell\\shell32\\ovrlaymn.cpp", v7);
LABEL_25:
      if ( ppszPath )
        CoTaskMemFree(ppszPath);
      goto LABEL_27;
    }
    v18 = 0LL;
    v8 = (*(__int64 (__fastcall **)(LPVOID, PWSTR, __int64 *, _QWORD, _BYTE *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           ppszPath,
           &v18,
           0LL,
           v23);
    if ( v8 < 0 )
    {
      if ( v8 == -2147023728 )
        v8 = 0;
    }
    else
    {
      lpMem = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, unsigned int *, void **, int *))(*(_QWORD *)v18 + 312LL);
      v15 = 0LL;
      v16 = 1;
      v6 = v9(v18, &v19, &v15, &v22);
      if ( v16 )
      {
        v10 = lpMem;
        lpMem = v15;
        if ( v10 )
          sub_1800687A0(v10);
      }
      if ( v6 < 0 )
      {
        sub_18006CA9C((int)retaddr, 695, (int)"shell\\shell32\\ovrlaymn.cpp", v6);
        v11 = lpMem;
        lpMem = 0LL;
        if ( v11 )
          sub_1800687A0(v11);
        goto LABEL_23;
      }
      *a2 = v22 != 0;
      for ( i = 0; i < v19; ++i )
        sub_1800B9DC0(a1, 0x7FFFFFFFLL, (char *)lpMem + 16 * i);
      v13 = lpMem;
      lpMem = 0LL;
      if ( v13 )
        sub_1800687A0(v13);
    }
    if ( v8 >= 0 )
    {
      v6 = 0;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 707, (int)"shell\\shell32\\ovrlaymn.cpp", v8);
      v6 = v8;
    }
LABEL_23:
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_25;
  }
  sub_18006CA9C((int)retaddr, 677, (int)"shell\\shell32\\ovrlaymn.cpp", v5);
LABEL_27:
  sub_18001DEC0((__int64 *)&ppv);
  return (unsigned int)v6;
}
