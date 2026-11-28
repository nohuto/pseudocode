/*
 * XREFs of sub_180063F68 @ 0x180063F68
 * Callers:
 *     sub_180062088 @ 0x180062088 (sub_180062088.c)
 *     sub_180063E40 @ 0x180063E40 (sub_180063E40.c)
 *     sub_18028E81C @ 0x18028E81C (sub_18028E81C.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180440B04 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D9C @ 0x180058D9C (sub_180058D9C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A9560 @ 0x1800A9560 (sub_1800A9560.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801DD470 @ 0x1801DD470 (sub_1801DD470.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180063F68(LPVOID *a1, __int64 a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  int v6; // ebx
  LPVOID *v7; // rax
  void *v8; // r14
  __int64 v9; // rcx
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  DWORD LastError; // ebx
  unsigned __int64 *v15; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  char v20[512]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  v4 = 0LL;
  v17 = 0LL;
  *(_WORD *)v20 = 0;
  v18 = 0LL;
  v15 = &v18;
  v19 = 256LL;
  pv = v20;
  v5 = *(_QWORD *)(a2 + 112);
  if ( !v5 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64 *, unsigned __int64 **))(*(_QWORD *)v5 + 32LL))(
         v5,
         &pv,
         &v19,
         &v15);
  if ( v6 < 0 )
    goto LABEL_28;
  if ( v18 > 0x100 )
  {
    v11 = sub_180058D9C((char *)&v17, 0LL, v18 - 1);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v15 = 0LL;
      v4 = v17;
      v13 = sub_1801DD470(a2, v17, v18, &v15);
      v6 = v13;
      if ( v13 >= 0 )
      {
        if ( (unsigned __int64 *)v18 != v15 )
        {
          sub_1801B9FAC(retaddr, 123LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
          __debugbreak();
        }
        goto LABEL_9;
      }
      sub_18006CA9C(
        retaddr,
        120LL,
        "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (unsigned int)v13);
      if ( !v4 )
      {
LABEL_28:
        sub_1800A9560(a2);
        return (unsigned int)v6;
      }
      v12 = v4;
    }
    else
    {
      sub_18006CA9C(
        retaddr,
        117LL,
        "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (unsigned int)v11);
      v12 = v17;
      if ( !v17 )
        goto LABEL_28;
    }
    CoTaskMemFree(v12);
    goto LABEL_28;
  }
  v7 = (LPVOID *)sub_18004D410(&pv, v20, v18 - 1);
  if ( &v17 != v7 )
  {
    v4 = *v7;
    v17 = *v7;
    *v7 = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v4 )
  {
    v6 = -2147024882;
    sub_18006CA9C(retaddr, 111LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", 2147942414LL);
    goto LABEL_28;
  }
LABEL_9:
  v17 = 0LL;
  if ( a1 != &pv )
  {
    v8 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *a1 = v4;
    v4 = 0LL;
  }
  if ( v4 )
    CoTaskMemFree(v4);
  v9 = *(_QWORD *)(a2 + 112);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  return 0LL;
}
