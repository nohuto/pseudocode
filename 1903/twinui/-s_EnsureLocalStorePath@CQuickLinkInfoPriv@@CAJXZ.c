/*
 * XREFs of ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ @ 0x18038F0D8
 * Callers:
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18038ED90 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::s_EnsureLocalStorePath()
{
  __int64 result; // rax
  int v1; // eax
  CMemString<CMemString_PolicyCoTaskMem> strLocalAppDataPath; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)hr;
  if ( hr >= 0 && !CQuickLinkInfoPriv::s_szLocalStorePath[0] )
  {
    strLocalAppDataPath._psz = 0LL;
    CoTaskMemFree(0LL);
    hr = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &strLocalAppDataPath._psz);
    if ( hr < 0 )
    {
LABEL_14:
      CoTaskMemFree(strLocalAppDataPath._psz);
      return (unsigned int)hr;
    }
    if ( PathCombineW(
           CQuickLinkInfoPriv::s_szLocalStorePath,
           strLocalAppDataPath._psz,
           L"Microsoft\\Windows\\Explorer\\Share") )
    {
      hr = 0;
    }
    else
    {
      hr = ResultFromKnownLastError();
      if ( hr < 0 )
      {
LABEL_13:
        CQuickLinkInfoPriv::s_szLocalStorePath[0] = 0;
        goto LABEL_14;
      }
    }
    v1 = SHCreateDirectoryExW(0LL, CQuickLinkInfoPriv::s_szLocalStorePath, 0LL);
    if ( v1 > 0 )
      v1 = (unsigned __int16)v1 | 0x80070000;
    hr = v1;
    if ( v1 == -2147024816 || v1 == -2147024713 )
    {
      hr = 0;
      v1 = 0;
    }
    if ( v1 >= 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  return result;
}
