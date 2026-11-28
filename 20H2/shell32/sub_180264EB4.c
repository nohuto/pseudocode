/*
 * XREFs of sub_180264EB4 @ 0x180264EB4
 * Callers:
 *     sub_18025D430 @ 0x18025D430 (sub_18025D430.c)
 *     sub_18025F580 @ 0x18025F580 (sub_18025F580.c)
 *     sub_18025F5C0 @ 0x18025F5C0 (sub_18025F5C0.c)
 *     sub_1802653D0 @ 0x1802653D0 (sub_1802653D0.c)
 * Callees:
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_18025FB48 @ 0x18025FB48 (sub_18025FB48.c)
 */

__int64 __fastcall sub_180264EB4(IUnknown *punk, __int64 a2, int a3, int a4, LPCSTR pszStr1, int a6, int a7, int a8)
{
  BOOL v11; // esi
  int v12; // ebx
  int v14; // [rsp+20h] [rbp-68h]
  void *ppvOut; // [rsp+40h] [rbp-48h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-40h] BYREF
  int v17; // [rsp+50h] [rbp-38h] BYREF

  v11 = !pszStr1 || StrCmpICA(pszStr1, "slideshow");
  if ( a7 )
    sub_1801E79E0(punk, a7, a3, a2);
  if ( a2 && (int)sub_1801EAE10(a2, (__int64)&v17) >= 0 && v17 )
  {
    sub_1800C09A0(punk, (HWND *)&ppvOut);
    return (unsigned int)sub_18025FB48(
                           a2,
                           (__int64)ppvOut,
                           a4,
                           (int)pszStr1,
                           v14,
                           (unsigned __int64)punk & -(__int64)v11,
                           a8);
  }
  else
  {
    v12 = IUnknown_QueryService(punk, &guidService, &riid, &ppvOut);
    if ( v12 >= 0 )
    {
      sub_1800C09A0(punk, &phwnd);
      v12 = sub_18025FB48(
              (__int64)ppvOut,
              (__int64)phwnd,
              a4,
              (int)pszStr1,
              v14,
              (unsigned __int64)punk & -(__int64)v11,
              a8);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v12;
}
