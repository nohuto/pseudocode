/*
 * XREFs of sub_18055C650 @ 0x18055C650
 * Callers:
 *     sub_18055C078 @ 0x18055C078 (sub_18055C078.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180556198 @ 0x180556198 (sub_180556198.c)
 *     sub_18055B4E0 @ 0x18055B4E0 (sub_18055B4E0.c)
 *     sub_18055B7DC @ 0x18055B7DC (sub_18055B7DC.c)
 */

__int64 __fastcall sub_18055C650(
        IUnknown *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rsi
  unsigned __int64 v11; // rdi
  const WCHAR *v12; // rdi
  int v13; // edx
  APTTYPE v14; // ecx
  int v15; // eax
  unsigned int v16; // ebx
  HRESULT Site; // eax
  __int64 v18; // rdi
  HSTRING v19; // rbx
  void *ppv; // [rsp+40h] [rbp-99h] BYREF
  __int64 v22; // [rsp+48h] [rbp-91h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-89h]
  PCWSTR sourceString; // [rsp+58h] [rbp-81h] BYREF
  __int64 v25; // [rsp+60h] [rbp-79h]
  __int64 v26; // [rsp+68h] [rbp-71h]
  HSTRING v27; // [rsp+70h] [rbp-69h] BYREF
  HSTRING v28; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v29[2]; // [rsp+80h] [rbp-59h] BYREF
  HSTRING v30; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v31; // [rsp+98h] [rbp-41h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+3Fh]

  punk = a1;
  sourceString = 0LL;
  *a8 = 0;
  v25 = 0LL;
  v26 = 0LL;
  sub_1800B14A0((__int64)&sourceString);
  v9 = -1LL;
  v25 = -1LL;
  v26 = -1LL;
  v22 = 0LL;
  v10 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v11 = -1LL;
  if ( (int)sub_180556198(
              (__int64)L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
              0LL,
              (char **)&sourceString) >= 0 )
    v10 = sourceString;
  do
    ++v11;
  while ( v10[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    LODWORD(v11) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v10, v11, &hstringHeader, &string);
  v12 = &pszStart;
  v28 = string;
  if ( a3 )
    v12 = a3;
  do
    ++v9;
  while ( v12[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    LODWORD(v9) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v12, v9, &v31, &v30);
  v27 = v30;
  sub_18001D3AC(&v22);
  v29[0] = &v27;
  v29[1] = &v28;
  v15 = sub_18055B7DC(v14, v13, &v22, (__int64)v29);
  v16 = v15;
  if ( v15 >= 0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    Site = IUnknown_GetSite(punk, &iid, &ppv);
    v16 = Site;
    if ( Site >= 0 )
    {
      v18 = v22;
      v19 = *sub_18055B4E0(&string);
      WindowsCreateStringReference(
        L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
        0x53u,
        &v31,
        &v30);
      v16 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, __int64, _DWORD, _DWORD *))punk->lpVtbl[1].QueryInterface)(
              punk,
              v30,
              a7,
              v19,
              v18,
              0,
              a8);
      IUnknown_SetSite(punk, (IUnknown *)ppv);
    }
    else
    {
      sub_18006CA9C((int)retaddr, 43, (int)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp", Site);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 34, (int)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp", v15);
  }
  sub_18001D3AC(&v22);
  sub_18003E040((void **)&sourceString);
  return v16;
}
