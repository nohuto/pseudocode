/*
 * XREFs of sub_1804574B0 @ 0x1804574B0
 * Callers:
 *     sub_180457590 @ 0x180457590 (sub_180457590.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1804574B0()
{
  HRESULT v0; // eax
  unsigned int v1; // ebx
  int v2; // edx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[8]; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v0 = CoCreateInstance(&stru_180602090, 0LL, 1u, &stru_18062AB00, &ppv);
  v1 = v0;
  if ( v0 < 0 )
  {
    v2 = 560;
LABEL_5:
    sub_18006CA9C((int)retaddr, v2, (int)"shell\\shell32\\drivfldr_ui.cpp", v0);
    goto LABEL_6;
  }
  v0 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, const wchar_t *, _QWORD, _BYTE *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         L"ActivationSource=FileExplorerRibbonCommand",
         0LL,
         v5);
  v1 = v0;
  if ( v0 < 0 )
  {
    v2 = 562;
    goto LABEL_5;
  }
LABEL_6:
  sub_18001D3AC((__int64 *)&ppv);
  return v1;
}
