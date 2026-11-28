/*
 * XREFs of ?_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x180484C10
 * Callers:
 *     ?s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804853B0 (-s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804853D0 (-s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18005ADB0 (SHBindToFolderIDListParentEx.c)
 *     DisplayNameOfW @ 0x1800F90E0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_GetAbsoluteName(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  HRESULT v8; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-468h] BYREF
  void *ppv; // [rsp+38h] [rbp-460h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pszMore[264]; // [rsp+250h] [rbp-248h] BYREF

  *a4 = 0LL;
  v8 = SHBindToFolderIDListParentEx(0LL, this[12], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v8 >= 0 )
  {
    v8 = DisplayNameOfW((__int64)ppv, ppidlLast, a3, pszPath, 0x104u);
    if ( v8 >= 0 )
    {
      v8 = DisplayNameOfW((unsigned __int64)(this + 3) & -(__int64)(this != 0LL), a2, a3 | 1, pszMore, 0x104u);
      if ( v8 >= 0 )
      {
        v8 = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( v8 >= 0 )
          v8 = SHStrDupW(pszPath, a4);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
