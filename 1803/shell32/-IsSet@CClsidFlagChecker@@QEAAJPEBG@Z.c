/*
 * XREFs of ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x180483FC8
 * Callers:
 *     ?GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180371640 (-GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_Init@CClsidFlagChecker@@AEAAJXZ @ 0x18048405C (-_Init@CClsidFlagChecker@@AEAAJXZ.c)
 */

int __fastcall CClsidFlagChecker::IsSet(HKEY *this, const unsigned __int16 *a2)
{
  int result; // eax
  HKEY v4; // rcx
  bool v5; // sf
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF

  result = CClsidFlagChecker::_Init((CClsidFlagChecker *)this);
  if ( result >= 0 )
  {
    v4 = this[3];
    cbData = 4;
    result = RegQueryValueExW(v4, L"DisableProcessIsolation", 0LL, &Type, Data, &cbData);
    v5 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v5 = result < 0;
    }
    if ( !v5 )
    {
      if ( Type != 4 )
        result = -2147467259;
      if ( result >= 0 )
        return *(_DWORD *)Data == 0;
    }
  }
  return result;
}
