/*
 * XREFs of sub_18055D230 @ 0x18055D230
 * Callers:
 *     sub_18055DFC0 @ 0x18055DFC0 (sub_18055DFC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_18055D414 @ 0x18055D414 (sub_18055D414.c)
 */

__int64 __fastcall sub_18055D230(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // edx
  __int64 v12; // rdi
  __int64 v13; // rbx
  char v15; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v16[7]; // [rsp+31h] [rbp-4Fh] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v4 = sub_18055D414();
  v5 = v4;
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    sub_18001D3AC(&v18);
    v6 = (**a2)(a2, &unk_1805F6C58, &v18);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 569;
LABEL_9:
      sub_18006CA9C(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        v6);
LABEL_17:
      sub_18001D3AC(&v19);
      sub_18001D3AC(&v18);
      return v5;
    }
    v21 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
    v6 = sub_18029C274(v21, &v19);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 570;
      goto LABEL_9;
    }
    v15 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(a1 + 192) + 48LL))(a1 + 192, &v15);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 573;
      goto LABEL_9;
    }
    v17 = 0LL;
    v8 = v19;
    sub_18001D3AC(&v17);
    LOBYTE(v9) = v15;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 136LL))(v8, v9, &v17);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v12 = v18;
      v13 = v17;
      v21 = 0LL;
      v16[0] = 0;
      sub_1800B6C34(&hstringHeader, L"PrelaunchActivated", 0x13u, 0x12u);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v12 + 80LL))(v12, v21, v13, v16);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v5 = 0;
        goto LABEL_16;
      }
      v11 = 579;
    }
    else
    {
      v11 = 577;
    }
    sub_18006CA9C(
      (int)retaddr,
      v11,
      (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v10);
LABEL_16:
    sub_18001D3AC(&v17);
    goto LABEL_17;
  }
  sub_18006CA9C((int)retaddr, 564, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp", v4);
  return v5;
}
