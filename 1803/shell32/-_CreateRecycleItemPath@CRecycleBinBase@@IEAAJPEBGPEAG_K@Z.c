/*
 * XREFs of ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18040092C
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x1804011DC (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800C0EF0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     GenRandomFileName @ 0x180401884 (GenRandomFileName.c)
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleItemPath(
        PCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  int v6; // ebx
  char *ExtensionW; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  PUCHAR pbBuffer; // [rsp+38h] [rbp-40h] BYREF
  WCHAR pszMore[12]; // [rsp+40h] [rbp-38h] BYREF

  v6 = StringCchCopyExW(pszMore, 9uLL, L"$R", (unsigned __int16 **)&pbBuffer, &v9, 0);
  if ( v6 >= 0 )
  {
    v6 = GenRandomFileName(pbBuffer);
    if ( v6 >= 0 )
    {
      v6 = PathCchCombine(a3, 0x104uLL, this[6], pszMore);
      if ( v6 >= 0 )
      {
        ExtensionW = (char *)PathFindExtensionW(a2);
        StringCchCatW(a3, 260LL, ExtensionW);
      }
    }
  }
  return (unsigned int)v6;
}
