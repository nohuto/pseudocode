/*
 * XREFs of sub_1803FA980 @ 0x1803FA980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803FAABC @ 0x1803FAABC (sub_1803FAABC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803FA980(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  PWSTR *v4; // rsi
  unsigned int v5; // edi
  HRESULT v6; // eax
  int v7; // ebx
  int v8; // r9d
  int v9; // edx
  WCHAR *v10; // rbx
  PWSTR v11; // rax
  PWSTR value; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  v4 = (PWSTR *)(a1 + 144);
  sub_1800B14A0(a1 + 144);
  v5 = 0;
  value = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800B14A0((__int64)&value);
  v14 = -1LL;
  v15 = -1LL;
  v6 = PSPropertyBag_ReadStrAlloc(a3, L"SettingsUri", &value);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 65;
LABEL_10:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\launchsettingspagehandler.cpp", v8);
    v5 = v7;
    goto LABEL_11;
  }
  if ( !value || !*value )
  {
    v9 = 68;
    goto LABEL_9;
  }
  sub_1803FAABC(&value);
  v10 = value;
  if ( StrStrW_0(value, L"ms-settings:") != v10 )
  {
    v9 = 70;
LABEL_9:
    v7 = -2147024809;
    v8 = -2147024809;
    goto LABEL_10;
  }
  sub_1800B14A0((__int64)v4);
  v4[1] = (PWSTR)v14;
  v4[2] = (PWSTR)v15;
  v11 = value;
  value = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  *v4 = v11;
LABEL_11:
  sub_1800B14A0((__int64)&value);
  return v5;
}
