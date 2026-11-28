/*
 * XREFs of sub_18047906C @ 0x18047906C
 * Callers:
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE7D0 @ 0x1801DE7D0 (sub_1801DE7D0.c)
 *     sub_180471A60 @ 0x180471A60 (sub_180471A60.c)
 *     sub_180471D88 @ 0x180471D88 (sub_180471D88.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18047906C(__int64 a1, __int64 a2, _WORD *a3, unsigned __int16 **a4)
{
  int v7; // edi
  int v8; // r9d
  int v9; // edx
  HRESULT v10; // eax
  void *v11; // rcx
  int v12; // edx
  void *v13; // rcx
  void *v14; // rax
  void *v15; // rcx
  unsigned __int16 *v16; // rax
  void *v17; // rcx
  void *v18; // rcx
  void *v20; // [rsp+28h] [rbp-D8h] BYREF
  char v21; // [rsp+30h] [rbp-D0h]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v23; // [rsp+40h] [rbp-C0h]
  LPWSTR *ppwsz; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID *p_pv; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME v26; // [rsp+58h] [rbp-A8h] BYREF
  char v27; // [rsp+60h] [rbp-A0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  sub_180471A60(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = -2147024882;
    v9 = 2596;
LABEL_8:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\pinnedlist.cpp", v8);
    goto LABEL_30;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = 2599;
LABEL_7:
    v8 = v10;
    goto LABEL_8;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = 2600;
    goto LABEL_7;
  }
  pv = 0LL;
  if ( !*a3 )
  {
    pv = SHELL32_20(*a4);
    if ( !pv )
    {
      v7 = -2147024882;
      v12 = 2610;
      goto LABEL_17;
    }
LABEL_18:
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    p_pv = (LPVOID *)0xBEEF002C00000010LL;
    v26 = SystemTimeAsFileTime;
    v23 = 0LL;
    v20 = 0LL;
    v21 = 1;
    v7 = sub_1801DE7D0(pv, (unsigned __int16 *)&p_pv, &v20);
    if ( v21 )
    {
      v13 = v23;
      v23 = v20;
      if ( v13 )
        CoTaskMemFree(v13);
    }
    if ( v7 >= 0 )
    {
      v14 = v23;
      v23 = 0LL;
      v15 = pv;
      pv = v14;
      if ( v15 )
        CoTaskMemFree(v15);
      CoTaskMemFree(*a4);
      v16 = (unsigned __int16 *)pv;
      pv = 0LL;
      *a4 = v16;
      v7 = 0;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 2618, (int)"shell\\shell32\\pinnedlist.cpp", v7);
    }
    v17 = v23;
    v23 = 0LL;
    if ( v17 )
      CoTaskMemFree(v17);
    goto LABEL_28;
  }
  p_pv = &pv;
  v26 = 0LL;
  v27 = 1;
  v7 = sub_180472BD4((__int64)ppwsz, (const ITEMIDLIST *)*a4, &v26);
  if ( v27 )
  {
    v11 = *p_pv;
    *p_pv = (LPVOID)v26;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( v7 >= 0 )
    goto LABEL_18;
  v12 = 2605;
LABEL_17:
  sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\pinnedlist.cpp", v7);
LABEL_28:
  v18 = pv;
  pv = 0LL;
  if ( v18 )
    CoTaskMemFree(v18);
LABEL_30:
  if ( ppwsz )
    sub_180471D88((LPVOID *)ppwsz);
  return (unsigned int)v7;
}
