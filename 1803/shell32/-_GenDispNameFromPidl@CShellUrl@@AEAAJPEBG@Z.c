/*
 * XREFs of ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800ACA5C
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD824 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1802A7FC0 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1800ACCB0 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 *     PathMakePretty @ 0x1800DCDE8 (PathMakePretty.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_GenDispNameFromPidl(LPWSTR *this, char *a2)
{
  __int64 result; // rax
  WCHAR psz[2088]; // [rsp+20h] [rbp-1068h] BYREF

  result = CShellUrl::GetUrl((CShellUrl *)this, psz, 0x824u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      StringCchCatW(psz, 2084LL, a2);
    PathMakePretty(psz);
    return !g_pfn_Str_SetPtrW(this + 3, psz) ? 0x8007000E : 0;
  }
  return result;
}
