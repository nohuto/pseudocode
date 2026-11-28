/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x18007EA20
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(WCHAR *lpString1, _DWORD *a2)
{
  BOOLEAN IsMultiUsersInSessionSku; // al
  int v6; // edx
  unsigned int v7; // eax
  unsigned int v8[4]; // [rsp+20h] [rbp-118h] BYREF
  _DWORD v9[60]; // [rsp+30h] [rbp-108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( !lpString1 || !a2 )
    return 2147942487LL;
  IsMultiUsersInSessionSku = RtlIsMultiUsersInSessionSku();
  *a2 = IsMultiUsersInSessionSku != 0;
  if ( IsMultiUsersInSessionSku
    && (memset_0(v9, 0, sizeof(v9)),
        v8[0] = 240,
        (v7 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                lpString1,
                v6,
                v8,
                v9)) != 0) )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x41,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
             (const char *)v7,
             v8[0]);
  }
  else
  {
    return 0LL;
  }
}
