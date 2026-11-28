/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180057530
 * Callers:
 *     <none>
 * Callees:
 *     QueryUserAssocAndVerifyHash @ 0x1800528B4 (QueryUserAssocAndVerifyHash.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     TryToResetToRecommendedApp @ 0x1800BE3D8 (TryToResetToRecommendedApp.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, const unsigned __int16 *a2, char a3)
{
  int UserAssocAndVerifyHash; // ebx
  __int64 v7; // rcx
  __int64 *v9; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-238h] BYREF

  UserAssocAndVerifyHash = StringCchPrintfW(
                             v10,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_9;
  v9 = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             v10,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             &v9);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v7, v9, a2, (LPWSTR *)(a1 + 8));
  if ( v9 )
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_9:
    if ( (a3 & 1) == 0 && (int)TryToResetToRecommendedApp(a2) >= 0 )
      return 0;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
