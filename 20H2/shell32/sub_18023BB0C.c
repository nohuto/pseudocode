/*
 * XREFs of sub_18023BB0C @ 0x18023BB0C
 * Callers:
 *     sub_1802CD8F0 @ 0x1802CD8F0 (sub_1802CD8F0.c)
 *     sub_18049B490 @ 0x18049B490 (sub_18049B490.c)
 * Callees:
 *     DuplicateIcon @ 0x1800AAE10 (DuplicateIcon.c)
 *     sub_1800DFB78 @ 0x1800DFB78 (sub_1800DFB78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023C9A0 @ 0x18023C9A0 (sub_18023C9A0.c)
 *     sub_18043B460 @ 0x18043B460 (sub_18043B460.c)
 */

__int64 __fastcall sub_18023BB0C(__int64 a1, __int64 a2, HICON *a3, __int64 a4)
{
  HRESULT v7; // ebx
  HICON hIcon; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v11[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[520]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v13[524]; // [rsp+25Ch] [rbp+15Ch] BYREF

  v7 = -2147467259;
  if ( (_BYTE)a2 )
  {
    v7 = CoCreateInstance(&stru_180602000, 0LL, 0x40004u, &stru_1805F2DE8, &ppv);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, HICON *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a1, &hIcon, a4);
      if ( v7 >= 0 )
        *a3 = DuplicateIcon(0LL, hIcon);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    sub_18043B460(v12, a2, v11, v13);
    if ( (unsigned int)sub_18023C9A0((unsigned int)&hIcon, (_DWORD)a3, a4, (unsigned int)v11, 0) )
    {
      sub_1800DFB78(hIcon);
      return 0;
    }
  }
  return (unsigned int)v7;
}
