/*
 * XREFs of ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE01C
 * Callers:
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009DD88 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     TestOpen @ 0x1800B2520 (TestOpen.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18009E1A0 (--$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV-.c)
 *     ??1StoredTestData@details@tip@@QEAA@XZ @ 0x1800AA890 (--1StoredTestData@details@tip@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AAB34 (--4-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AAC14 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ??4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800AAC4C (--4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??A?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UStoredTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800AAD6C (--A-$map@IU-$TestCase@UStoredTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-$.c)
 *     ??A?$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@@std@@QEAAAEAUStoredTestData@details@tip@@AEBU_GUID@@@Z @ 0x1800AADC8 (--A-$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$allocator@U-$pair@$$CBU_GUID@@U.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800AAFC8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z @ 0x1800ABAE8 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEA.c)
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800ACA68 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B08BC (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800EB380 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EBB2C (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

_OWORD *__fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestOpen(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        int a3,
        GUID *a4,
        __int64 a5)
{
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _OWORD *v10; // rdi
  int *v11; // rbx
  char v12; // r8
  void *v13; // rdx
  __int64 *v14; // rax
  unsigned int v15; // [rsp+30h] [rbp-A1h] BYREF
  wil::details *v16; // [rsp+38h] [rbp-99h] BYREF
  wil::details *v17[2]; // [rsp+40h] [rbp-91h] BYREF
  GUID v18; // [rsp+50h] [rbp-81h] BYREF
  GUID v19; // [rsp+60h] [rbp-71h] BYREF
  int v20; // [rsp+70h] [rbp-61h] BYREF
  __int16 v21; // [rsp+74h] [rbp-5Dh]
  unsigned int v22; // [rsp+78h] [rbp-59h]
  GUID v23; // [rsp+7Ch] [rbp-55h]
  __int64 v24; // [rsp+90h] [rbp-41h]
  int v25; // [rsp+98h] [rbp-39h]
  __int64 v26; // [rsp+A0h] [rbp-31h]
  __int64 v27; // [rsp+A8h] [rbp-29h]
  int v28; // [rsp+B0h] [rbp-21h]
  __int64 v29; // [rsp+B8h] [rbp-19h]
  __int64 v30; // [rsp+C0h] [rbp-11h]
  int v31; // [rsp+C8h] [rbp-9h]

  v15 = a2;
  if ( a4 )
    v19 = *a4;
  else
    v19 = 0LL;
  if ( !a4 && !tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindLatestTestInStorage(a1, a2, &v19) )
    return 0LL;
  RtlAcquireSRWLockExclusive(a1);
  v8 = tip::details::FindLatestTestInMap<tip::details::StoredTestData>(v15, (__int64)&a1[1]);
  v10 = v8;
  if ( v8 && (*((_DWORD *)v8 + 15) & 0x100) != 0 )
  {
    v10 = 0LL;
  }
  else
  {
    v20 = 0;
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    v11 = &v20;
    if ( v8 )
      v11 = (int *)v8;
    v21 = 2;
    v16 = 0LL;
    v23 = v19;
    v22 = v15;
    v18 = v19;
    tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(v9, v17, v15, &v18, &v16, v11 + 15);
    v12 = (v10 == 0LL) | 2;
    if ( (a3 & 1) == 0 )
      v12 = v10 == 0LL;
    if ( tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadStoredTestData(
           (__int64)a1,
           (__int64)v11,
           v12,
           0LL,
           0LL) )
    {
      if ( !v10 )
      {
        v14 = (__int64 *)std::map<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::operator[](
                           (__int64)&a1[1],
                           (__int64)&v15);
        v10 = std::map<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>>::operator[](
                v14,
                &v19);
        tip::details::StoredTestData::operator=((__int64)v10, (__int64)&v20);
        *((_BYTE *)v10 + 5) = 1;
      }
      ++*(_DWORD *)v10;
      *(_OWORD *)a5 = *(_OWORD *)((char *)v10 + 12);
      *(_QWORD *)(a5 + 32) = *((_QWORD *)v10 + 4);
      *(_DWORD *)(a5 + 40) = *((_DWORD *)v10 + 16);
      if ( (a3 & 1) != 0 )
      {
        *(_DWORD *)(a5 + 16) = *((_DWORD *)v10 + 14);
        tip::details::duplicate_string(&v18, *((_QWORD *)v10 + 6), *((unsigned int *)v10 + 10), (char *)v10 + 60);
        *(_QWORD *)(a5 + 24) = *(_QWORD *)&v18.Data1;
        __4__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
          (_QWORD *)v10 + 9,
          &v16);
        __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
          (_QWORD *)v10 + 10,
          v17);
      }
      *(_DWORD *)(a5 + 20) = *((_DWORD *)v10 + 15);
      if ( (a3 & 0x200000) != 0 )
        *(_DWORD *)(a5 + 44) = *((_DWORD *)v10 + 10);
    }
    else
    {
      v10 = 0LL;
    }
    if ( v17[0] )
      wil::details::ReleaseMutex(v17[0], v13);
    if ( v16 )
      wil::details::CloseHandle(v16, v13);
    tip::details::StoredTestData::~StoredTestData((tip::details::StoredTestData *)&v20, v13);
  }
  if ( a1 )
    ReleaseSRWLockExclusive_0(a1);
  return v10;
}
