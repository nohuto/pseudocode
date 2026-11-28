/*
 * XREFs of ?RuntimeClassInitialize@CHistoryItem@@QEAAJPEBGU_FILETIME@@@Z @ 0x18048B6F8
 * Callers:
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCHistoryItem@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x180489EA0 (--$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180486934 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 */

__int64 __fastcall CHistoryItem::RuntimeClassInitialize(
        CHistoryItem *this,
        const wchar_t *pszFileName,
        _FILETIME ftCreation)
{
  tagUEMINFO uai; // [rsp+28h] [rbp-40h] BYREF

  uai.cbSize = 36;
  uai.dwMask = 16;
  this->ullCreationTime = (unsigned __int64)ftCreation;
  memset(&uai.R, 0, 28);
  UAQueryEntry(&GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, pszFileName, &uai);
  this->flMFUValue = uai.R;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &this->spszFileName,
           pszFileName,
           0xFFFFFFFFFFFFFFFFuLL);
}
