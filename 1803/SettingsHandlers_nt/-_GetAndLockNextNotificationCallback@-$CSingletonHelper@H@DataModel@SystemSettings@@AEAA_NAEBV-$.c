/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@H@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@H@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800F31C8
 * Callers:
 *     SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___ @ 0x1800EFBB8 (SystemSettings--DataModel--CSingletonHelper_int_--_Notify__lambda_e398eed577395da8d81f0cd0fd7d36.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<int>::_GetAndLockNextNotificationCallback(
        _RTL_CRITICAL_SECTION *a1,
        _QWORD *a2,
        RTL_SRWLOCK **a3)
{
  __int64 *v5; // rax
  char v6; // bp
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rbx
  char *v10; // rsi
  RTL_SRWLOCK *v11; // r14
  DWORD LastError; // edi
  char v14; // [rsp+20h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  EnterCriticalSection(&stru_1804659F0);
  v5 = (__int64 *)qword_1804659A8;
  v15 = &stru_1804659F0;
  if ( (__int64 *)qword_1804659A8 == &qword_1804659A8 )
  {
LABEL_13:
    v6 = 0;
  }
  else
  {
    v6 = 1;
    while ( 1 )
    {
      v7 = 0LL;
      v8 = (RTL_SRWLOCK *)(v5 - 1);
      if ( !a2[1] )
        break;
      while ( *(RTL_SRWLOCK **)(*a2 + 8 * v7) != v8 )
      {
        if ( (unsigned __int64)++v7 >= a2[1] )
          goto LABEL_6;
      }
      v5 = (__int64 *)*v5;
      if ( v5 == &qword_1804659A8 )
        goto LABEL_13;
    }
LABEL_6:
    *a3 = v8;
    v9 = v8 + 3;
    AcquireSRWLockShared(v9);
    v10 = (char *)(a3 + 1);
    if ( v10 != &v14 )
    {
      v11 = *(RTL_SRWLOCK **)v10;
      if ( *(_QWORD *)v10 )
      {
        LastError = GetLastError();
        ReleaseSRWLockShared(v11);
        SetLastError(LastError);
      }
      *(_QWORD *)v10 = v9;
      v9 = 0LL;
    }
    if ( v9 )
      ReleaseSRWLockShared(v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  return v6;
}
