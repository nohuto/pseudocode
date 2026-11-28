/*
 * XREFs of sub_1801EA8B4 @ 0x1801EA8B4
 * Callers:
 *     sub_1801E8628 @ 0x1801E8628 (sub_1801E8628.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9A5C @ 0x1801D9A5C (sub_1801D9A5C.c)
 *     sub_1801EA82C @ 0x1801EA82C (sub_1801EA82C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801EA8B4(__int64 a1, ITEMIDLIST *a2, __int16 *a3)
{
  int v6; // esi
  LPVOID v7; // rbx
  int (__fastcall *v8)(LPVOID, WCHAR *, _QWORD, __int64 *); // rdi
  LPVOID v9; // rcx
  LPVOID v11[14]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v15[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *a3 = 0;
  v6 = -2147467259;
  if ( !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
    goto LABEL_10;
  ppv = 0LL;
  if ( CoCreateInstance(&stru_180601FC0, 0LL, 1u, &stru_1805FEBA8, &ppv) >= 0 )
  {
    v12 = 0LL;
    v7 = ppv;
    v8 = *(int (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
    sub_18001D3AC(&v12);
    if ( v8(v7, pszPath, 0LL, &v12) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 88LL))(v12, v11);
      if ( v6 >= 0 )
      {
        v6 = sub_180055790(a3, 260LL, (__int64)v11[1]);
        sub_1801D9A5C(v11);
      }
    }
    sub_18001D3AC(&v12);
  }
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 < 0 )
  {
LABEL_10:
    v6 = sub_180049148(a2, 0x8000u, v15, 0x104u, 0LL);
    if ( v6 >= 0 )
      sub_1801EA82C(v15, *(_BYTE *)(a1 + 24), a3);
  }
  return (unsigned int)v6;
}
