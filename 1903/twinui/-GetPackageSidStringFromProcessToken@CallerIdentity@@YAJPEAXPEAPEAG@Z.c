/*
 * XREFs of ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180430F98
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x180453F94 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x180430E20 (-GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageSidStringFromProcessToken(void *hToken, wchar_t **ppszSid)
{
  int PackageSidFromProcessToken; // ebx
  void *pPackageSid; // [rsp+38h] [rbp+10h] BYREF

  *ppszSid = 0LL;
  PackageSidFromProcessToken = CallerIdentity::GetPackageSidFromProcessToken(hToken, &pPackageSid);
  if ( PackageSidFromProcessToken >= 0 )
  {
    if ( ConvertSidToStringSidW(pPackageSid, ppszSid) )
      PackageSidFromProcessToken = 0;
    else
      PackageSidFromProcessToken = ResultFromKnownLastError();
    LocalFree(pPackageSid);
  }
  return (unsigned int)PackageSidFromProcessToken;
}
