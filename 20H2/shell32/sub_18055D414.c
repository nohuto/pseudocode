/*
 * XREFs of sub_18055D414 @ 0x18055D414
 * Callers:
 *     sub_18055D230 @ 0x18055D230 (sub_18055D230.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_18055CC98 @ 0x18055CC98 (sub_18055CC98.c)
 */

__int64 __fastcall sub_18055D414(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  int v19; // edx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rdx
  int v24; // eax
  int v25; // edx
  __int64 v26; // rdi
  __int64 v27; // rbx
  _BYTE v29[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v30; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-29h] BYREF
  __int64 v32; // [rsp+48h] [rbp-21h] BYREF
  __int64 v33; // [rsp+50h] [rbp-19h] BYREF
  __int64 v34; // [rsp+58h] [rbp-11h] BYREF
  __int64 v35; // [rsp+60h] [rbp-9h] BYREF
  __int64 v36; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  __int64 v38; // [rsp+88h] [rbp+1Fh]
  __int64 v39; // [rsp+90h] [rbp+27h] BYREF
  char v40; // [rsp+98h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = sub_18055CC98((__int64)a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v30 = 0LL;
    v32 = 0LL;
    sub_18001D3AC(&v30);
    v6 = (**a2)(a2, &unk_1805F6C58, &v30);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 503;
LABEL_9:
      sub_18006CA9C(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v6);
LABEL_38:
      sub_18001D3AC(&v32);
      sub_18001D3AC(&v30);
      return v5;
    }
    v38 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
    v6 = sub_18029C274(v38, &v32);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 504;
      goto LABEL_9;
    }
    v31 = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(a1[16] + 48LL))(a1 + 16, &v31);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 507;
      goto LABEL_9;
    }
    v36 = 0LL;
    sub_18001D3AC(&v36);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(a1[17] + 48LL))(a1 + 17, &v36);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 510;
LABEL_14:
      sub_18006CA9C(
        (int)retaddr,
        v9,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v8);
LABEL_37:
      sub_18001D3AC(&v36);
      goto LABEL_38;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(a1[18] + 64LL))(a1 + 18, &v39);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 513;
      goto LABEL_14;
    }
    v10 = v32;
    v35 = 0LL;
    sub_18001D3AC(&v35);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, v31, &v35);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 517;
LABEL_22:
      sub_18006CA9C(
        (int)retaddr,
        v12,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v11);
LABEL_36:
      sub_18001D3AC(&v35);
      goto LABEL_37;
    }
    v13 = v30;
    v14 = v35;
    v29[0] = 0;
    v38 = 0LL;
    sub_1800B6C34(&hstringHeader, L"CurrentlyShownApplicationViewId", 0x20u, 0x1Fu);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v13 + 80LL))(v13, v38, v14, v29);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 519;
      goto LABEL_22;
    }
    v15 = v36;
    if ( v36 )
    {
      v16 = v30;
      v38 = 0LL;
      sub_1800B6C34(&hstringHeader, L"ViewSwitcher", 0xDu, 0xCu);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v16 + 80LL))(v16, v38, v15, v29);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 523;
        goto LABEL_22;
      }
    }
    v17 = v32;
    v34 = 0LL;
    sub_18001D3AC(&v34);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 104LL))(v17, v39, &v34);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 527;
LABEL_27:
      sub_18006CA9C(
        (int)retaddr,
        v19,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v18);
LABEL_35:
      sub_18001D3AC(&v34);
      goto LABEL_36;
    }
    v20 = v30;
    v21 = v34;
    v38 = 0LL;
    sub_1800B6C34(&hstringHeader, L"AamActivationId", 0x10u, 0xFu);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(v20, v38, v21, v29);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 528;
      goto LABEL_27;
    }
    v22 = v32;
    v33 = 0LL;
    sub_18001D3AC(&v33);
    LOBYTE(v23) = v40;
    v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 136LL))(v22, v23, &v33);
    v5 = v24;
    if ( v24 >= 0 )
    {
      v26 = v30;
      v27 = v33;
      v38 = 0LL;
      sub_1800B6C34(&hstringHeader, L"IsApplicationMultiviewActivationPolicyEnabled", 0x2Eu, 0x2Du);
      v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v26 + 80LL))(v26, v38, v27, v29);
      v5 = v24;
      if ( v24 >= 0 )
      {
        v5 = 0;
        goto LABEL_34;
      }
      v25 = 532;
    }
    else
    {
      v25 = 531;
    }
    sub_18006CA9C(
      (int)retaddr,
      v25,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v24);
LABEL_34:
    sub_18001D3AC(&v33);
    goto LABEL_35;
  }
  sub_18006CA9C((int)retaddr, 498, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp", v4);
  return v5;
}
