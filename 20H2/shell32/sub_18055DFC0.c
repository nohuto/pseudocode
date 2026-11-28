/*
 * XREFs of sub_18055DFC0 @ 0x18055DFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_18055D230 @ 0x18055D230 (sub_18055D230.c)
 */

__int64 __fastcall sub_18055DFC0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  int v19; // edx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rbx
  _BYTE v25[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v26; // [rsp+38h] [rbp-21h] BYREF
  __int64 v27; // [rsp+40h] [rbp-19h] BYREF
  __int64 v28; // [rsp+48h] [rbp-11h] BYREF
  __int64 v29; // [rsp+50h] [rbp-9h] BYREF
  HSTRING string; // [rsp+58h] [rbp-1h] BYREF
  HSTRING v31; // [rsp+60h] [rbp+7h] BYREF
  __int64 v32; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  __int64 v34; // [rsp+88h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = sub_18055D230(a1 - 232, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v26 = 0LL;
    v32 = 0LL;
    sub_18001D3AC(&v26);
    v6 = (**a2)(a2, &unk_1805F6C58, &v26);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 105;
LABEL_7:
      sub_18006CA9C((int)retaddr, v7, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v6);
LABEL_33:
      sub_18001D3AC(&v32);
      sub_18001D3AC(&v26);
      return v5;
    }
    v34 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
    v6 = sub_18029C274(v34, &v32);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 106;
      goto LABEL_7;
    }
    WindowsDeleteString(0LL);
    v31 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)(a1 - 16) + 48LL))(a1 - 16, &v31);
    v5 = v8;
    if ( v8 < 0 )
    {
      sub_18006CA9C((int)retaddr, 110, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v8);
LABEL_32:
      WindowsDeleteString(v31);
      v31 = 0LL;
      goto LABEL_33;
    }
    WindowsDeleteString(0LL);
    v9 = *(_QWORD *)(a1 - 16);
    string = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(v9 + 56))(a1 - 16, &string);
    v5 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C((int)retaddr, 113, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v10);
LABEL_31:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_32;
    }
    v29 = 0LL;
    sub_18001D3AC(&v29);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 - 8) + 48LL))(a1 - 8, &v29);
    v5 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C((int)retaddr, 116, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v11);
LABEL_30:
      sub_18001D3AC(&v29);
      goto LABEL_31;
    }
    v12 = v32;
    v28 = 0LL;
    sub_18001D3AC(&v28);
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v12 + 144LL))(v12, v31, &v28);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 120;
LABEL_18:
      sub_18006CA9C((int)retaddr, v14, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v13);
LABEL_29:
      sub_18001D3AC(&v28);
      goto LABEL_30;
    }
    v15 = v26;
    v16 = v28;
    v25[0] = 0;
    v34 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Arguments", 0xAu, 9u);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v15 + 80LL))(v15, v34, v16, v25);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 122;
      goto LABEL_18;
    }
    v17 = v32;
    v27 = 0LL;
    sub_18001D3AC(&v27);
    v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v17 + 144LL))(v17, string, &v27);
    v5 = v18;
    if ( v18 >= 0 )
    {
      v20 = v26;
      v21 = v27;
      v34 = 0LL;
      sub_1800B6C34(&hstringHeader, L"TileId", 7u, 6u);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(v20, v34, v21, v25);
      v5 = v18;
      if ( v18 >= 0 )
      {
        v22 = v29;
        if ( !v29
          || (v23 = v26,
              v34 = 0LL,
              sub_1800B6C34(&hstringHeader, L"TileActivatedInfo", 0x12u, 0x11u),
              v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v23 + 80LL))(
                      v23,
                      v34,
                      v22,
                      v25),
              v5 = v18,
              v18 >= 0) )
        {
          v5 = 0;
          goto LABEL_28;
        }
        v19 = 130;
      }
      else
      {
        v19 = 126;
      }
    }
    else
    {
      v19 = 125;
    }
    sub_18006CA9C((int)retaddr, v19, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v18);
LABEL_28:
    sub_18001D3AC(&v27);
    goto LABEL_29;
  }
  sub_18006CA9C((int)retaddr, 100, (int)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp", v4);
  return v5;
}
