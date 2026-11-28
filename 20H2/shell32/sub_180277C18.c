/*
 * XREFs of sub_180277C18 @ 0x180277C18
 * Callers:
 *     sub_18027720C @ 0x18027720C (sub_18027720C.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021AB84 @ 0x18021AB84 (sub_18021AB84.c)
 *     sub_180277BB8 @ 0x180277BB8 (sub_180277BB8.c)
 */

__int64 __fastcall sub_180277C18(__int64 a1, _QWORD *a2)
{
  int IsLFNFileSpecA; // ebx
  LPCSTR pszName[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), pszPath, 0x104u, 2) )
  {
    if ( (unsigned int)sub_18021AB84(pszPath) )
    {
      IsLFNFileSpecA = sub_180277BB8(a1, pszName);
      if ( IsLFNFileSpecA >= 0 )
      {
        IsLFNFileSpecA = PathIsLFNFileSpecA(pszName[0]);
        (*(void (__fastcall **)(LPCSTR))(*(_QWORD *)pszName[0] + 16LL))(pszName[0]);
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)IsLFNFileSpecA;
}
