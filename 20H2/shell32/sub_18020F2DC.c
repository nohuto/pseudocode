/*
 * XREFs of sub_18020F2DC @ 0x18020F2DC
 * Callers:
 *     sub_18047F928 @ 0x18047F928 (sub_18047F928.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall sub_18020F2DC(UINT uID)
{
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&stru_1805F5210, 0LL, 1u, &stru_18060E3A8, &ppv) >= 0
    && LoadStringW(hInstance, uID, Buffer, 260) )
  {
    (*(void (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 40LL))(ppv, Buffer);
  }
  return ppv;
}
