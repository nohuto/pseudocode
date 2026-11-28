/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800856B0
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180040A74 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800852F8 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x180085D78 (TryToResetToRecommendedApp.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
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
LABEL_7:
    if ( (a3 & 1) == 0 && (int)TryToResetToRecommendedApp(a2) >= 0 )
      return 0;
    return (unsigned int)UserAssocAndVerifyHash;
  }
  v11 = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(v6, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v11);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v8, v11, a2, (LPCWCH *)(a1 + 8));
  RegCloseKey(v7);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_7;
  return (unsigned int)UserAssocAndVerifyHash;
}
