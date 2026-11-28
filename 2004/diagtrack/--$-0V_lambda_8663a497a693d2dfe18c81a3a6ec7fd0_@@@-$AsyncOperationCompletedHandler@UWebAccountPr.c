/*
 * XREFs of ??$?0V_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_@@@?$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_@@@Z @ 0x18026E708
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18026EE70 (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v5 = operator new(0x20uLL);
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[1] = *a2;
  v5[2] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *((_DWORD *)v5 + 6) = 1;
  *v5 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>,_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_>::`vftable';
  *a1 = v5;
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a2);
  return a1;
}
