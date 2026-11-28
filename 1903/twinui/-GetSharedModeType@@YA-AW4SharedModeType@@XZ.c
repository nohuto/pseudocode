/*
 * XREFs of ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x180347D9C
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180345984 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSharedModeType()
{
  __int64 result; // rax
  unsigned int sharedModeRead; // [rsp+50h] [rbp+8h] BYREF
  unsigned int size; // [rsp+58h] [rbp+10h] BYREF
  unsigned int doNotCacheValueSize; // [rsp+60h] [rbp+18h] BYREF
  unsigned int doNotCacheValue; // [rsp+68h] [rbp+20h] BYREF

  result = (unsigned int)`GetSharedModeType'::`2'::sharedModeCached;
  if ( `GetSharedModeType'::`2'::sharedModeCached == -1 )
  {
    size = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"SharedPCMode",
      0x20010010u,
      0LL,
      &sharedModeRead,
      &size);
    doNotCacheValueSize = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"DoNotCacheSharedPCMode",
      0x20010010u,
      0LL,
      &doNotCacheValue,
      &doNotCacheValueSize);
    result = sharedModeRead;
    if ( !doNotCacheValue )
      `GetSharedModeType'::`2'::sharedModeCached = sharedModeRead;
  }
  return result;
}
