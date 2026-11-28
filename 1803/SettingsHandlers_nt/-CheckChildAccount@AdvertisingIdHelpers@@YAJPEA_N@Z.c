/*
 * XREFs of ?CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x18020EB2C
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x18020F47C (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     IsIsChildAccountPresent @ 0x18001CAE8 (IsIsChildAccountPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x18020F304 (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CheckChildAccount(AdvertisingIdHelpers *this, bool *a2)
{
  struct Windows::Internal::String *v3; // rdx
  int CurrentUserSid; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  if ( !IsIsChildAccountPresent() )
    goto LABEL_11;
  string = 0LL;
  CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid((AdvertisingIdHelpers *)&string, v3);
  v5 = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    CurrentUserSid = IsChildAccount(string, &v9);
    v5 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v6 = 385LL;
      goto LABEL_6;
    }
    if ( string )
      WindowsDeleteString(string);
LABEL_11:
    *(_BYTE *)this = v9 != 0;
    return 0LL;
  }
  v6 = 384LL;
LABEL_6:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v6,
    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
    (const char *)(unsigned int)CurrentUserSid);
  if ( string )
    WindowsDeleteString(string);
  return v5;
}
