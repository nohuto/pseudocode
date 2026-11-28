/*
 * XREFs of sub_180476AE0 @ 0x180476AE0
 * Callers:
 *     sub_180132840 @ 0x180132840 (sub_180132840.c)
 * Callees:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180471A60 @ 0x180471A60 (sub_180471A60.c)
 *     sub_180471A98 @ 0x180471A98 (sub_180471A98.c)
 *     sub_180471D10 @ 0x180471D10 (sub_180471D10.c)
 *     sub_180471D88 @ 0x180471D88 (sub_180471D88.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_1804726B0 @ 0x1804726B0 (sub_1804726B0.c)
 *     sub_180476E7C @ 0x180476E7C (sub_180476E7C.c)
 *     sub_1804777F4 @ 0x1804777F4 (sub_1804777F4.c)
 *     sub_180477B84 @ 0x180477B84 (sub_180477B84.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 *     sub_1804781F8 @ 0x1804781F8 (sub_1804781F8.c)
 *     sub_1804783C8 @ 0x1804783C8 (sub_1804783C8.c)
 *     sub_180478B14 @ 0x180478B14 (sub_180478B14.c)
 *     sub_180478BB0 @ 0x180478BB0 (sub_180478BB0.c)
 *     sub_180479388 @ 0x180479388 (sub_180479388.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180476AE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  int v6; // eax
  unsigned int v7; // edi
  int v8; // r9d
  int v9; // edx
  HRESULT v10; // eax
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // r9d
  int v15; // edx
  int v16; // eax
  __int64 v17; // rax
  __int64 (__fastcall *v18)(__int64, LPVOID, __int64 *); // rdi
  int v19; // eax
  int v20; // edx
  void *v21; // rcx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  LPWSTR *ppwsz; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  _QWORD v29[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[264]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR Filename[264]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+5F8h] [rbp+4F8h]

  v4 = a2;
  LOBYTE(a2) = 1;
  sub_1804777F4(&unk_1806D8E50, a2);
  sub_180471A98((__int64)v29);
  v29[0] = off_1805CAAC0;
  sub_1804781F8(v29);
  v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)(a1 - 16) + 96LL))(a1 - 16, psz, 260LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1805, (int)"shell\\shell32\\pinnedlist.cpp", v6);
    goto LABEL_33;
  }
  sub_180471A60(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = -2147024882;
    v9 = 1808;
LABEL_7:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\pinnedlist.cpp", v8);
    goto LABEL_31;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = v10;
    v9 = 1809;
    goto LABEL_7;
  }
  pv = 0LL;
  v11 = sub_1804726B0((__int64)ppwsz, v4, a3, &pv);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v11 = sub_180477F98(pv);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 1813;
      goto LABEL_14;
    }
    v11 = sub_180478BB0(pv);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 1814;
      goto LABEL_14;
    }
    v25 = 0LL;
    v13 = sub_180008930((__int64 *)&v25, a1 - 16);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = v13;
      v15 = 1817;
LABEL_19:
      sub_18006CA9C((int)retaddr, v15, (int)"shell\\shell32\\pinnedlist.cpp", v14);
LABEL_29:
      sub_1800088E0((LPVOID *)&v25);
      goto LABEL_30;
    }
    v16 = sub_180471DC0((int **)&v25, a1 - 16, (unsigned __int16 *)pv);
    if ( v16 < 0 )
    {
      v7 = -2147024882;
      v14 = -2147024882;
      v15 = 1819;
      goto LABEL_19;
    }
    v17 = sub_1800A0920(v25, v16);
    sub_180478B14(v17);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)a1 + 88LL);
    sub_1800B14A0((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    v19 = v18(a1, pv, &v26);
    v7 = v19;
    if ( v19 >= 0 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
        sub_180476E7C(v29, v26, Filename, 17LL);
      v19 = sub_180477B84(&v25, a1 - 16);
      v7 = v19;
      if ( v19 >= 0 )
      {
        sub_180479388(a1 - 16, pv, 0LL);
        sub_1804783C8(v29, 0LL);
        v7 = 0;
        goto LABEL_28;
      }
      v20 = 1834;
    }
    else
    {
      v20 = 1827;
    }
    sub_18006CA9C((int)retaddr, v20, (int)"shell\\shell32\\pinnedlist.cpp", v19);
LABEL_28:
    sub_1800B14A0((__int64)&v26);
    goto LABEL_29;
  }
  v12 = 1812;
LABEL_14:
  sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\pinnedlist.cpp", v11);
LABEL_30:
  v21 = pv;
  pv = 0LL;
  CoTaskMemFree(v21);
LABEL_31:
  if ( ppwsz )
    sub_180471D88((LPVOID *)ppwsz);
LABEL_33:
  sub_180471D10((__int64)v29);
  return v7;
}
