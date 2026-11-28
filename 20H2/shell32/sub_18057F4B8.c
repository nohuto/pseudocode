/*
 * XREFs of sub_18057F4B8 @ 0x18057F4B8
 * Callers:
 *     sub_18057FC04 @ 0x18057FC04 (sub_18057FC04.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804851A4 @ 0x1804851A4 (sub_1804851A4.c)
 *     sub_18057D154 @ 0x18057D154 (sub_18057D154.c)
 *     sub_18057D914 @ 0x18057D914 (sub_18057D914.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_18057F4B8(__int64 a1, __int64 a2, HBITMAP *a3)
{
  __int64 (__fastcall *v5)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rbx
  int v6; // eax
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rdi
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, void *, __int64 *); // rdi
  int v17; // eax
  int v18; // eax
  HRESULT v19; // eax
  LPVOID v20; // rbx
  __int64 (__fastcall *v21)(LPVOID, __int64, void *, _QWORD, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, _QWORD); // rdi
  int v25; // eax
  int v26; // eax
  __int64 v27; // r9
  int v28; // edx
  __int64 v29; // rcx
  __int64 v31; // [rsp+30h] [rbp-19h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-11h] BYREF
  __int64 v33; // [rsp+40h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-1h] BYREF
  __int64 v35; // [rsp+50h] [rbp+7h] BYREF
  __int64 v36; // [rsp+58h] [rbp+Fh] BYREF
  __int64 (__fastcall ***v37)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp+17h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+70h] [rbp+27h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, void *, __int64 *); // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  v40 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a2 + 104LL);
  sub_18001D3AC((__int64 *)&v40);
  v6 = v5(a2, &v40);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v39 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v40;
    v9 = **v40;
    sub_18001D3AC(&v39);
    v10 = v9(v8, &unk_1806246D8, &v39);
    v7 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C((int)retaddr, 629, (int)"shell\\shell32\\banners\\datamodel.cpp", v10);
LABEL_35:
      sub_18001D3AC(&v39);
      goto LABEL_36;
    }
    v38 = 0LL;
    v11 = v39;
    v12 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v39 + 48LL);
    sub_18001D3AC((__int64 *)&v38);
    v13 = v12(v11, &v38);
    v7 = v13;
    if ( v13 < 0 )
    {
      sub_18006CA9C((int)retaddr, 632, (int)"shell\\shell32\\banners\\datamodel.cpp", v13);
LABEL_34:
      sub_18001D3AC((__int64 *)&v38);
      goto LABEL_35;
    }
    v37 = 0LL;
    v14 = v38;
    sub_18001D3AC((__int64 *)&v37);
    v7 = sub_18057D914(v14);
    if ( v7 < 0
      || (v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*v14)[8])(
                 v14,
                 &v37),
          v7 < 0) )
    {
      sub_18006CA9C((int)retaddr, 634, (int)"shell\\shell32\\banners\\datamodel.cpp", v7);
      goto LABEL_33;
    }
    v36 = 0LL;
    v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
    v16 = **v37;
    sub_18001D3AC(&v36);
    v17 = v16(v15, &unk_180624718, &v36);
    v7 = v17;
    if ( v17 < 0 )
    {
      sub_18006CA9C((int)retaddr, 637, (int)"shell\\shell32\\banners\\datamodel.cpp", v17);
LABEL_31:
      sub_18001D3AC(&v36);
LABEL_33:
      sub_18001D3AC((__int64 *)&v37);
      goto LABEL_34;
    }
    v35 = 0LL;
    sub_18001DEC0(&v35);
    v18 = CreateStreamOverRandomAccessStream(v36, &stru_1805F6110, &v35);
    v7 = v18;
    if ( v18 < 0 )
    {
      sub_18006CA9C((int)retaddr, 640, (int)"shell\\shell32\\banners\\datamodel.cpp", v18);
LABEL_30:
      sub_18001DEC0(&v35);
      goto LABEL_31;
    }
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v19 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv);
    v7 = v19;
    if ( v19 < 0 )
    {
      sub_18006CA9C((int)retaddr, 643, (int)"shell\\shell32\\banners\\datamodel.cpp", v19);
LABEL_29:
      sub_18001D3AC((__int64 *)&ppv);
      goto LABEL_30;
    }
    v33 = 0LL;
    v20 = ppv;
    v21 = *(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    sub_18001D3AC(&v33);
    v22 = v21(v20, v35, &unk_180627998, 0LL, &v33);
    v7 = v22;
    if ( v22 < 0 )
    {
      sub_18006CA9C((int)retaddr, 646, (int)"shell\\shell32\\banners\\datamodel.cpp", v22);
LABEL_28:
      sub_18001D3AC(&v33);
      goto LABEL_29;
    }
    v32 = 0LL;
    v23 = v33;
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v33 + 104LL);
    sub_18001D3AC((__int64 *)&v32);
    v25 = v24(v23, 0LL, &v32);
    v7 = v25;
    if ( v25 < 0 )
    {
      sub_18006CA9C((int)retaddr, 649, (int)"shell\\shell32\\banners\\datamodel.cpp", v25);
LABEL_27:
      sub_18001D3AC((__int64 *)&v32);
      goto LABEL_28;
    }
    v31 = 0LL;
    v26 = sub_18057D154(&v32, &v31);
    v7 = v26;
    if ( v26 >= 0 )
    {
      v26 = sub_1804851A4(0LL, v31, a3, v27);
      v7 = v26;
      if ( v26 >= 0 )
      {
        v7 = 0;
LABEL_25:
        v29 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        goto LABEL_27;
      }
      v28 = 654;
    }
    else
    {
      v28 = 652;
    }
    sub_18006CA9C((int)retaddr, v28, (int)"shell\\shell32\\banners\\datamodel.cpp", v26);
    goto LABEL_25;
  }
  sub_18006CA9C((int)retaddr, 626, (int)"shell\\shell32\\banners\\datamodel.cpp", v6);
LABEL_36:
  sub_18001D3AC((__int64 *)&v40);
  return (unsigned int)v7;
}
