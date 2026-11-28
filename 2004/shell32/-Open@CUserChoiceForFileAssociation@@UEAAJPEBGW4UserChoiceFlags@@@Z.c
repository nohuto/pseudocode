/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180056BF0
 * Callers:
 *     <none>
 * Callees:
 *     QueryUserAssocAndVerifyHash @ 0x1800528B4 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1800BE3D8 (TryToResetToRecommendedApp.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CUserChoiceForFileAssociation::Open(__int64 a1, const WCHAR *a2, char a3)
{
  HKEY v6; // rax
  HKEY v7; // rdi
  __int64 v8; // rcx
  int UserAssocAndVerifyHash; // ebx
  __int64 *v11; // [rsp+30h] [rbp-38h] BYREF

  LODWORD(v6) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v7 = v6;
  if ( !v6 )
  {
    UserAssocAndVerifyHash = -2147024894;
LABEL_9:
    if ( (a3 & 1) == 0 && (int)TryToResetToRecommendedApp(a2) >= 0 )
      return 0;
    return (unsigned int)UserAssocAndVerifyHash;
  }
  v11 = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(v6, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v11);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v8, v11, a2, (LPWSTR *)(a1 + 8));
  RegCloseKey(v7);
  if ( v11 )
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_9;
  return (unsigned int)UserAssocAndVerifyHash;
}
