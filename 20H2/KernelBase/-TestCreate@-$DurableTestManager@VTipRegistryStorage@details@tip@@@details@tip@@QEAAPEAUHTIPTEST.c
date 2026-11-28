/*
 * XREFs of ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800ADC9C
 * Callers:
 *     TestCreate @ 0x1800B2450 (TestCreate.c)
 * Callees:
 *     ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x18009DBEC (--$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestSto.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AAC14 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800AAFC8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800AF844 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EBB2C (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

LARGE_INTEGER *__fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestCreate(
        wil::details *a1,
        unsigned int a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        GUID *pguid)
{
  RTL_SRWLOCK *v6; // rsi
  GUID *v10; // r14
  __int64 v11; // rdx
  LARGE_INTEGER *v12; // rax
  LARGE_INTEGER *v13; // rbx
  _QWORD *v14; // rax
  void *v15; // rdx
  GUID v17; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v18[4]; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER v19; // [rsp+50h] [rbp-28h]
  LONG HighPart; // [rsp+58h] [rbp-20h]
  DWORD LowPart; // [rsp+5Ch] [rbp-1Ch]
  wil::details *v22; // [rsp+80h] [rbp+8h] BYREF

  v22 = a1;
  v6 = tip::details::g_ptestsMachine;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsMachine);
  v10 = pguid;
  v12 = tip::details::CreateTestInMap<tip::details::StoredTestData>(a2, v11, (__int64)&v6[1], a5, a4, pguid);
  v13 = v12;
  v12[11].LowPart = 1;
  if ( (a3 & 1) != 0 )
  {
    v17 = *v10;
    v14 = tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(
            (__int64)&v12[7].QuadPart + 4,
            &v22,
            a2,
            &v17,
            (LARGE_INTEGER *)&v12[9].QuadPart,
            &v12[7].HighPart);
    __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
      (LARGE_INTEGER *)&v13[10].QuadPart,
      v14);
    if ( v22 )
      wil::details::ReleaseMutex(v22, v15);
  }
  v18[0] = 0;
  v18[1] = v13[11].LowPart;
  v18[2] = v13[7].LowPart;
  v19 = v13[4];
  HighPart = v13[7].HighPart;
  LowPart = v13[5].LowPart;
  tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(v6, v13, v18, a5);
  if ( v6 )
    ReleaseSRWLockExclusive_0(v6);
  return v13;
}
