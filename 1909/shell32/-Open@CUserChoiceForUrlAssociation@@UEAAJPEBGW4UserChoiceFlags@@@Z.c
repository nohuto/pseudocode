/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800689C0
 * Callers:
 *     <none>
 * Callees:
 *     TryToResetToRecommendedApp @ 0x1800386AC (TryToResetToRecommendedApp.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800AC32C (QueryUserAssocAndVerifyHash.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, const WCHAR *a2, char a3)
{
  int UserAssocAndVerifyHash; // ebx
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-238h] BYREF

  UserAssocAndVerifyHash = StringCchPrintfW(
                             v10,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_7;
  v9[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             v10,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             v9);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v7, v9[0], a2, a1 + 8);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v9);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_7:
    if ( (a3 & 1) == 0 && (int)TryToResetToRecommendedApp(a2, &pszStart, (const unsigned __int16 **)(a1 + 8)) >= 0 )
      return 0;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
