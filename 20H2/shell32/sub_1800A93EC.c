/*
 * XREFs of sub_1800A93EC @ 0x1800A93EC
 * Callers:
 *     sub_180045A0C @ 0x180045A0C (sub_180045A0C.c)
 *     sub_1800A93B4 @ 0x1800A93B4 (sub_1800A93B4.c)
 *     sub_1801DBAA8 @ 0x1801DBAA8 (sub_1801DBAA8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A9560 @ 0x1800A9560 (sub_1800A9560.c)
 *     sub_1800A9588 @ 0x1800A9588 (sub_1800A9588.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801DD470 @ 0x1801DD470 (sub_1801DD470.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A93EC(void **a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // eax
  void *v7; // rdi
  void *v8; // r15
  DWORD LastError; // ebx
  int v11; // edx
  void *v12; // rcx
  int v13; // eax
  unsigned __int64 *v14; // [rsp+38h] [rbp-C8h] BYREF
  _WORD *v15; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v19[256]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  pv = 0LL;
  v19[0] = 0;
  v17 = 0LL;
  v14 = &v17;
  v18 = 256LL;
  v15 = v19;
  v4 = *(_QWORD *)(a2 + 112);
  if ( !v4 )
    __fastfail(7u);
  v5 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v15,
         &v18,
         &v14);
  if ( v5 < 0 )
    goto LABEL_24;
  if ( v17 > 0x100 )
  {
    v6 = sub_1800A9588(&pv, 0LL, v17 - 1);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      v7 = pv;
      v13 = sub_1801DD470(a2, pv, v17, &v14);
      v5 = v13;
      if ( v13 >= 0 )
      {
        if ( (unsigned __int64 *)v17 != v14 )
        {
          sub_1801B9FAC(retaddr, 123LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
          __debugbreak();
        }
        goto LABEL_6;
      }
      sub_18006CA9C((int)retaddr, 120, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v13);
      if ( !v7 )
      {
LABEL_24:
        sub_1800A9560(a2);
        return (unsigned int)v5;
      }
      v12 = v7;
LABEL_23:
      CoTaskMemFree(v12);
      goto LABEL_24;
    }
    v11 = 117;
LABEL_17:
    sub_18006CA9C((int)retaddr, v11, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v6);
    v12 = pv;
    if ( !pv )
      goto LABEL_24;
    goto LABEL_23;
  }
  v6 = sub_1800A9588(&pv, v19, v17 - 1);
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = 111;
    goto LABEL_17;
  }
  v7 = pv;
LABEL_6:
  pv = 0LL;
  if ( a1 != (void **)&v15 )
  {
    v8 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *a1 = v7;
    v7 = 0LL;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  sub_1800A9560(a2);
  return 0LL;
}
