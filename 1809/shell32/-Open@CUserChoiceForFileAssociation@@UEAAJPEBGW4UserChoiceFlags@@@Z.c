/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18005AA20
 * Callers:
 *     <none>
 * Callees:
 *     TryToResetToRecommendedApp @ 0x18002B118 (TryToResetToRecommendedApp.c)
 *     QueryUserAssocAndVerifyHash @ 0x18003358C (QueryUserAssocAndVerifyHash.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUserChoiceForFileAssociation::Open(__int64 a1, WCHAR *a2, char a3)
{
  HKEY v6; // rax
  HKEY v7; // rdi
  __int64 v8; // rcx
  int UserAssocAndVerifyHash; // ebx
  _QWORD *v11; // [rsp+30h] [rbp-38h] BYREF

  LODWORD(v6) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v7 = v6;
  if ( !v6 )
  {
    UserAssocAndVerifyHash = -2147024894;
LABEL_9:
    if ( (a3 & 1) == 0 && (int)TryToResetToRecommendedApp(a2, &pszStart, (const unsigned __int16 **)(a1 + 8)) >= 0 )
      return 0;
    return (unsigned int)UserAssocAndVerifyHash;
  }
  v11 = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(v6, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v11);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v8, v11, (char *)a2, (HLOCAL *)(a1 + 8));
  RegCloseKey(v7);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_9;
  return (unsigned int)UserAssocAndVerifyHash;
}
