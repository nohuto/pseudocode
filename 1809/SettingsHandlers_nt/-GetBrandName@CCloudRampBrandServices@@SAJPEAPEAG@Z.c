/*
 * XREFs of ?GetBrandName@CCloudRampBrandServices@@SAJPEAPEAG@Z @ 0x18024C8B4
 * Callers:
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x18024C94C (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B7F3C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

HRESULT __fastcall CCloudRampBrandServices::GetBrandName(unsigned __int16 **a1)
{
  HRESULT result; // eax
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-238h]
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-228h] BYREF

  *a1 = 0LL;
  result = SHLoadIndirectString(L"@%SystemRoot%\\System32\\SettingSyncCore.dll,-1024", pszOutBuf, 0x104u, 0LL);
  if ( result >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( pszOutBuf[v5] );
    return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const unsigned __int16 *)pszOutBuf, v5, v6, a1);
  }
  return result;
}
