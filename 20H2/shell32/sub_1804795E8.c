/*
 * XREFs of sub_1804795E8 @ 0x1804795E8
 * Callers:
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_180474EA0 @ 0x180474EA0 (sub_180474EA0.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180471D88 @ 0x180471D88 (sub_180471D88.c)
 *     sub_180475DE4 @ 0x180475DE4 (sub_180475DE4.c)
 *     sub_1804760D4 @ 0x1804760D4 (sub_1804760D4.c)
 */

LPVOID *__fastcall sub_1804795E8(__int64 a1, __int64 a2, ITEMIDLIST *a3, WCHAR *a4)
{
  LPVOID *result; // rax
  LPWSTR *v7; // rbx
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  result = (LPVOID *)(*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
  if ( (int)result >= 0 )
  {
    result = (LPVOID *)sub_180040F50(8uLL);
    v7 = (LPWSTR *)result;
    if ( result )
      *result = 0LL;
    else
      v7 = 0LL;
    if ( v7 )
    {
      sub_180009300(dword_1806DB900, 1u);
      if ( SHStrDupW(psz, v7) >= 0
        && (!(unsigned int)sub_180475DE4((PCWSTR *)v7, a3) || !(unsigned int)sub_1804760D4((__int64 *)v7, a3)) )
      {
        SHGetPathFromIDListEx(a3, a4, 0x104u, 2);
      }
      return sub_180471D88((LPVOID *)v7);
    }
  }
  return result;
}
