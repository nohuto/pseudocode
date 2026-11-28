/*
 * XREFs of sub_180011F88 @ 0x180011F88
 * Callers:
 *     sub_180011EE0 @ 0x180011EE0 (sub_180011EE0.c)
 * Callees:
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     sub_1800121CC @ 0x1800121CC (sub_1800121CC.c)
 *     sub_1800122E8 @ 0x1800122E8 (sub_1800122E8.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003578C @ 0x18003578C (sub_18003578C.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180011F88(char a1, const WCHAR *a2, unsigned int a3, _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-29h]
  HGDIOBJ ho; // [rsp+38h] [rbp-21h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-19h] BYREF
  const WCHAR *v22; // [rsp+48h] [rbp-11h] BYREF
  __int64 v23; // [rsp+50h] [rbp-9h]
  __int64 v24; // [rsp+58h] [rbp-1h]
  _BYTE v25[40]; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( !a1 )
    goto LABEL_7;
  sub_1800B14A0(&v22);
  v23 = -1LL;
  v24 = -1LL;
  v22 = 0LL;
  v7 = sub_180056860(v25, 20LL, L"%d", a3);
  v9 = v7;
  if ( v7 < 0 )
  {
    v15 = 1504LL;
LABEL_18:
    sub_18006CA9C(
      retaddr,
      v15,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (unsigned int)v7);
    goto LABEL_5;
  }
  v7 = sub_1800122E8(a2, v8, v25, &v22);
  v9 = v7;
  if ( v7 < 0 )
  {
    v15 = 1505LL;
    goto LABEL_18;
  }
  v9 = 0;
LABEL_5:
  if ( v9 < 0 )
  {
    v16 = (unsigned int)v9;
    v17 = 1516LL;
LABEL_21:
    sub_18006CA9C(retaddr, v17, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp", v16);
    goto LABEL_15;
  }
  a2 = v22;
LABEL_7:
  v10 = sub_1800121CC(a2, a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    v16 = (unsigned int)v10;
    v17 = 1520LL;
    goto LABEL_21;
  }
  v21 = 0LL;
  sub_18001D3AC(&v21);
  v11 = sub_180012124(a2);
  v9 = v11;
  if ( v11 >= 0 )
  {
    ho = 0LL;
    LODWORD(v19) = a3;
    HIDWORD(v19) = a3;
    v12 = *v21;
    ho = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, HGDIOBJ *))(v12 + 24))(v21, v19, 8LL, &ho);
    v9 = v13;
    if ( v13 < 0 )
    {
      v18 = 1530LL;
    }
    else
    {
      v13 = sub_18003578C(a3, ho, a4);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v9 = 0;
        goto LABEL_12;
      }
      v18 = 1531LL;
    }
    sub_18006CA9C(
      retaddr,
      v18,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (unsigned int)v13);
LABEL_12:
    if ( ho )
      DeleteObject(ho);
    goto LABEL_14;
  }
  sub_18006CA9C(
    retaddr,
    1523LL,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
    (unsigned int)v11);
LABEL_14:
  sub_18001D3AC(&v21);
LABEL_15:
  sub_1800B14A0(&v22);
  return (unsigned int)v9;
}
