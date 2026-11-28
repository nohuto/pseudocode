/*
 * XREFs of ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x1804381F0
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180438700 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 */

__int64 __fastcall _CreatePackageInfo(const wchar_t *pszPackageFullName, unsigned __int8 **ppPackageInfoBuf)
{
  LONG v4; // eax
  int v5; // ebx
  LONG PackageInfo; // eax
  void *v7; // rcx
  LONG v8; // eax
  unsigned int uBufferSize; // [rsp+58h] [rbp+10h] BYREF
  unsigned int uCount; // [rsp+60h] [rbp+18h] BYREF
  _PACKAGE_INFO_REFERENCE *packageInfoReference; // [rsp+68h] [rbp+20h] BYREF

  *ppPackageInfoBuf = 0LL;
  v4 = OpenPackageInfoByFullName(pszPackageFullName, 0, &packageInfoReference);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
        (const _GUID *)pszPackageFullName,
        v5);
  }
  else
  {
    uBufferSize = 0;
    uCount = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0, &uBufferSize, 0LL, &uCount);
    v5 = PackageInfo;
    if ( PackageInfo > 0 )
      v5 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v5 == -2147024774 )
    {
      v5 = CTCoAllocPolicy::Alloc(v7, 1, uBufferSize, (void **)ppPackageInfoBuf);
      if ( v5 >= 0 )
      {
        v8 = GetPackageInfo(packageInfoReference, 0, &uBufferSize, *ppPackageInfoBuf, &uCount);
        v5 = v8;
        if ( v8 > 0 )
          v5 = (unsigned __int16)v8 | 0x80070000;
        if ( v5 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
              (const _GUID *)pszPackageFullName,
              v5);
        }
        else
        {
          CoTaskMemFree_0(*ppPackageInfoBuf);
          *ppPackageInfoBuf = 0LL;
        }
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v5;
}
