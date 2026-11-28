/*
 * XREFs of ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18052B698
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x1803E0430 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateAppUserModelId(const unsigned __int16 *a1, const unsigned __int16 *a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  WCHAR v9[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v9, 130LL, L"%s!%s", a1);
  if ( (int)result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v9[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v7, (__int64)a2, a3);
  }
  return result;
}
