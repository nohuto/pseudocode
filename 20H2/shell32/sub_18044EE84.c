/*
 * XREFs of sub_18044EE84 @ 0x18044EE84
 * Callers:
 *     sub_180451050 @ 0x180451050 (sub_180451050.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044DDF0 @ 0x18044DDF0 (sub_18044DDF0.c)
 *     sub_18044DE40 @ 0x18044DE40 (sub_18044DE40.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18044EE84(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  LONG v9; // ecx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rdi
  int v12; // eax
  int v13; // edx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v15)(_QWORD, void *, __int64 *); // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rdi
  int v18; // eax
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v23)(_QWORD, void *, __int64 *); // rdi
  int v24; // eax
  int v25; // edx
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-89h] BYREF
  VARIANTARG v28; // [rsp+40h] [rbp-79h] BYREF
  VARIANTARG v29; // [rsp+60h] [rbp-59h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp-39h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp-31h] BYREF
  __int64 v32; // [rsp+90h] [rbp-29h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp-21h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-11h] BYREF
  BSTR bstrString; // [rsp+B0h] [rbp-9h] BYREF
  VARIANTARG v37; // [rsp+B8h] [rbp-1h] BYREF
  int v38; // [rsp+D0h] [rbp+17h] BYREF
  int v39; // [rsp+D4h] [rbp+1Bh] BYREF
  VARIANTARG pvarg; // [rsp+D8h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]

  v33 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a2 + 736LL);
  sub_18001D3AC((__int64 *)&v33);
  v5 = v4(a2, &v33);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v32 = 0LL;
    v7 = sub_18044DE40(&v33, &v32);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 860;
LABEL_7:
      sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\shareptview.cpp", v7);
LABEL_53:
      sub_18001D3AC(&v32);
      goto LABEL_54;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 72LL))(v32, &v38);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 863;
      goto LABEL_7;
    }
    if ( v38 > 0 )
    {
      v9 = *(_DWORD *)(a1 + 1884);
      if ( v9 >= v38 - 1 )
        v9 = v38 - 1;
      *(_DWORD *)(a1 + 1884) = v9;
      v37.vt = 3;
      v37.lVal = v9;
      pvarg.vt = 3;
      pvarg.lVal = 0;
      v30 = 0LL;
      v10 = v32;
      v11 = *(int (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v32 + 88LL);
      sub_18001D3AC((__int64 *)&v30);
      v28 = pvarg;
      v29 = v37;
      if ( v11(v10, &v29, &v28, &v30) >= 0 && v30 )
      {
        v31 = 0LL;
        v12 = sub_18044DDF0(&v30, (__int64 *)&v31);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 876;
LABEL_24:
          sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\shareptview.cpp", v12);
LABEL_41:
          sub_18001D3AC((__int64 *)&v31);
          sub_18001D3AC((__int64 *)&v30);
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
          VariantClear(&pvarg);
          if ( v37.vt == 4095 )
            v37.vt = 8;
          VariantClear(&v37);
          goto LABEL_53;
        }
        v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
        v15 = (*v31)[92];
        sub_18001D3AC((__int64 *)&v33);
        v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))v15)(
                v14,
                &v33);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 879;
          goto LABEL_24;
        }
        v12 = sub_18044DE40(&v33, &v32);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 880;
          goto LABEL_24;
        }
        v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 72LL))(v32, &v39);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 882;
          goto LABEL_24;
        }
        if ( v39 > 1 )
        {
          v37.vt = 3;
          v37.lVal = 0;
          v16 = v32;
          v17 = *(__int64 (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v32 + 88LL);
          sub_18001D3AC((__int64 *)&v30);
          v29 = pvarg;
          v28 = v37;
          v12 = v17(v16, &v28, &v29, &v30);
          v6 = v12;
          if ( v12 < 0 )
          {
            v13 = 886;
            goto LABEL_24;
          }
          v34 = 0LL;
          v18 = sub_18044DDF0(&v30, (__int64 *)&v34);
          v6 = v18;
          if ( v18 < 0 )
          {
            sub_18006CA9C((int)retaddr, 889, (int)"shell\\shell32\\shareptview.cpp", v18);
LABEL_29:
            sub_18001D3AC((__int64 *)&v34);
            goto LABEL_41;
          }
          bstrString = 0LL;
          v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), BSTR *))(*v34)[14])(
                  v34,
                  &bstrString);
          v6 = v19;
          if ( v19 < 0 )
          {
            sub_18006CA9C((int)retaddr, 892, (int)"shell\\shell32\\shareptview.cpp", v19);
            SysFreeString(bstrString);
            goto LABEL_29;
          }
          if ( !(unsigned int)_o__wcsicmp(bstrString, &unk_180644B48) )
          {
            v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
            v21 = v34;
            if ( v31 != v34 )
            {
              if ( v34 )
              {
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v34)[1])(v34);
                v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
              }
              v27 = v20;
              v31 = v21;
              sub_18001D3AC((__int64 *)&v27);
            }
          }
          SysFreeString(bstrString);
          sub_18001D3AC((__int64 *)&v34);
        }
        v35 = 0LL;
        v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
        v23 = **v31;
        sub_18001D3AC(&v35);
        v24 = v23(v22, &unk_180644C90, &v35);
        v6 = v24;
        if ( v24 < 0 )
        {
          v25 = 902;
LABEL_40:
          sub_18006CA9C((int)retaddr, v25, (int)"shell\\shell32\\shareptview.cpp", v24);
          sub_18001D3AC(&v35);
          goto LABEL_41;
        }
        v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 400LL))(v35);
        v6 = v24;
        if ( v24 < 0 )
        {
          v25 = 903;
          goto LABEL_40;
        }
        sub_18001D3AC(&v35);
        sub_18001D3AC((__int64 *)&v31);
      }
      sub_18001D3AC((__int64 *)&v30);
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
      if ( v37.vt == 4095 )
        v37.vt = 8;
      VariantClear(&v37);
    }
    v6 = 0;
    goto LABEL_53;
  }
  sub_18006CA9C((int)retaddr, 858, (int)"shell\\shell32\\shareptview.cpp", v5);
LABEL_54:
  sub_18001D3AC((__int64 *)&v33);
  return v6;
}
