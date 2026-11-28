/*
 * XREFs of sub_18055CC98 @ 0x18055CC98
 * Callers:
 *     sub_18055D414 @ 0x18055D414 (sub_18055D414.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C31EC @ 0x1801C31EC (sub_1801C31EC.c)
 *     sub_1801C45F4 @ 0x1801C45F4 (sub_1801C45F4.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 */

__int64 __fastcall sub_18055CC98(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned int v13; // ebx
  __int64 v14; // rdi
  int v15; // eax
  int v16; // edx
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rbx
  int v20; // eax
  int v21; // edx
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // rbx
  __int64 v29; // rdx
  int v30; // eax
  int v31; // edx
  __int64 v32; // rdi
  __int64 v33; // rbx
  __int64 v34; // rbx
  __int64 v35; // rdx
  int v36; // eax
  int v37; // edx
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rdx
  int v42; // eax
  int v43; // edx
  __int64 v44; // rdi
  __int64 v45; // rbx
  _BYTE v47[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v48; // [rsp+38h] [rbp-31h] BYREF
  __int64 v49; // [rsp+40h] [rbp-29h] BYREF
  __int64 v50; // [rsp+48h] [rbp-21h] BYREF
  __int64 v51; // [rsp+50h] [rbp-19h] BYREF
  __int64 v52; // [rsp+58h] [rbp-11h] BYREF
  __int64 v53; // [rsp+60h] [rbp-9h] BYREF
  __int64 v54; // [rsp+68h] [rbp-1h] BYREF
  __int64 v55; // [rsp+70h] [rbp+7h] BYREF
  RTL_SRWLOCK *v56; // [rsp+78h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+17h] BYREF
  __int64 v58; // [rsp+98h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v48 = 0LL;
  v49 = 0LL;
  sub_18001D3AC(&v48);
  v4 = (**a2)(a2, &unk_1805F6C58, &v48);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v58 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
    v4 = sub_18029C274(v58, &v49);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 54;
      goto LABEL_5;
    }
    sub_1801C45F4((RTL_SRWLOCK *)(a1 + 120), &v56);
    v7 = *(_DWORD *)(a1 + 72);
    v8 = v49;
    v55 = 0LL;
    sub_18001D3AC(&v55);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 88LL))(v8, v7, &v55);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 60;
LABEL_10:
      sub_18006CA9C(
        (int)retaddr,
        v10,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v9);
LABEL_48:
      sub_18011DFE0(&v55);
      sub_1801C31EC(&v56);
      goto LABEL_49;
    }
    v11 = v48;
    v12 = v55;
    v47[0] = 0;
    v58 = 0LL;
    sub_1800B6C34(&hstringHeader, L"ActivationKind", 0xFu, 0xEu);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v11 + 80LL))(v11, v58, v12, v47);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 62;
      goto LABEL_10;
    }
    v13 = *(_DWORD *)(a1 + 76);
    v14 = v49;
    v54 = 0LL;
    sub_18001D3AC(&v54);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 88LL))(v14, v13, &v54);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 66;
LABEL_15:
      sub_18006CA9C(
        (int)retaddr,
        v16,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v15);
LABEL_47:
      sub_18011DFE0(&v54);
      goto LABEL_48;
    }
    v17 = v48;
    v18 = v54;
    v58 = 0LL;
    sub_1800B6C34(&hstringHeader, L"PreviousExecutionState", 0x17u, 0x16u);
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v17 + 80LL))(v17, v58, v18, v47);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 67;
      goto LABEL_15;
    }
    v19 = v49;
    v53 = 0LL;
    sub_18001D3AC(&v53);
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 104LL))(
            v19,
            *(_QWORD *)(a1 + 104),
            &v53);
    v5 = v20;
    if ( v20 < 0 )
    {
      v21 = 70;
LABEL_26:
      sub_18006CA9C(
        (int)retaddr,
        v21,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v20);
LABEL_46:
      sub_18011DFE0(&v53);
      goto LABEL_47;
    }
    v22 = v48;
    v23 = v53;
    v58 = 0LL;
    sub_1800B6C34(&hstringHeader, L"UserContext", 0xCu, 0xBu);
    v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v22 + 80LL))(v22, v58, v23, v47);
    v5 = v20;
    if ( v20 < 0 )
    {
      v21 = 71;
      goto LABEL_26;
    }
    v24 = *(_QWORD *)(a1 + 88);
    if ( v24 )
    {
      v25 = v48;
      v58 = 0LL;
      sub_1800B6C34(&hstringHeader, L"SplashScreen", 0xDu, 0xCu);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v25 + 80LL))(v25, v58, v24, v47);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 75;
        goto LABEL_26;
      }
    }
    v26 = *(_QWORD *)(a1 + 80);
    if ( v26 )
    {
      v27 = v48;
      v58 = 0LL;
      sub_1800B6C34(&hstringHeader, L"ActivationValueSetReference", 0x1Cu, 0x1Bu);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v27 + 80LL))(v27, v58, v26, v47);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 80;
        goto LABEL_26;
      }
    }
    v28 = v49;
    v52 = 0LL;
    sub_18001D3AC(&v52);
    LOBYTE(v29) = *(_BYTE *)(a1 + 102);
    v30 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v28 + 136LL))(v28, v29, &v52);
    v5 = v30;
    if ( v30 < 0 )
    {
      v31 = 84;
LABEL_31:
      sub_18006CA9C(
        (int)retaddr,
        v31,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v30);
LABEL_45:
      sub_18011DFE0(&v52);
      goto LABEL_46;
    }
    v32 = v48;
    v33 = v52;
    v58 = 0LL;
    sub_1800B6C34(&hstringHeader, L"IsForeground", 0xDu, 0xCu);
    v30 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v32 + 80LL))(v32, v58, v33, v47);
    v5 = v30;
    if ( v30 < 0 )
    {
      v31 = 85;
      goto LABEL_31;
    }
    v34 = v49;
    v51 = 0LL;
    sub_18001D3AC(&v51);
    LOBYTE(v35) = *(_BYTE *)(a1 + 112);
    v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v34 + 136LL))(v34, v35, &v51);
    v5 = v36;
    if ( v36 < 0 )
    {
      v37 = 88;
LABEL_36:
      sub_18006CA9C(
        (int)retaddr,
        v37,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v36);
LABEL_44:
      sub_18011DFE0(&v51);
      goto LABEL_45;
    }
    v38 = v48;
    v39 = v51;
    v58 = 0LL;
    sub_1800B6C34(&hstringHeader, L"IsHolographic", 0xEu, 0xDu);
    v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v38 + 80LL))(v38, v58, v39, v47);
    v5 = v36;
    if ( v36 < 0 )
    {
      v37 = 89;
      goto LABEL_36;
    }
    v40 = v49;
    v50 = 0LL;
    sub_18001D3AC(&v50);
    LOBYTE(v41) = *(_BYTE *)(a1 + 101);
    v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v40 + 136LL))(v40, v41, &v50);
    v5 = v42;
    if ( v42 >= 0 )
    {
      v44 = v48;
      v45 = v50;
      v58 = 0LL;
      sub_1800B6C34(&hstringHeader, L"IsInitialized", 0xEu, 0xDu);
      v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v44 + 80LL))(v44, v58, v45, v47);
      v5 = v42;
      if ( v42 >= 0 )
      {
        v5 = 0;
        goto LABEL_43;
      }
      v43 = 93;
    }
    else
    {
      v43 = 92;
    }
    sub_18006CA9C(
      (int)retaddr,
      v43,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v42);
LABEL_43:
    sub_18011DFE0(&v50);
    goto LABEL_44;
  }
  v6 = 53;
LABEL_5:
  sub_18006CA9C((int)retaddr, v6, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp", v4);
LABEL_49:
  sub_18011DFE0(&v49);
  sub_18011DFE0(&v48);
  return v5;
}
