/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800533B0
 * Callers:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x180053000 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18006210C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ??$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_26cad52d00b42b52b92a839c277b834d_@@@Z @ 0x1800EE068 (--$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$_Notify@V_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@Z @ 0x18017EC4C (--$_Notify@V_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ??$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b527437b8baeebfabb5b188025e8b95e_@@@Z @ 0x1801A5B68 (--$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801A5C9C (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180014BDC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  _QWORD *v7; // r9
  _QWORD *v8; // rax
  char v9; // di
  __int64 v10; // rcx
  RTL_SRWLOCK *v11; // rbx
  RTL_SRWLOCK *v12; // rbx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v7 = (_QWORD *)(a1 + 24);
  v8 = *(_QWORD **)(a1 + 24);
  if ( v8 == (_QWORD *)(a1 + 24) )
  {
LABEL_9:
    v9 = 0;
  }
  else
  {
    v9 = 1;
    while ( 1 )
    {
      v10 = 0LL;
      v11 = (RTL_SRWLOCK *)(v8 - 1);
      if ( !a2[1] )
        break;
      while ( *(RTL_SRWLOCK **)(*a2 + 8 * v10) != v11 )
      {
        if ( (unsigned __int64)++v10 >= a2[1] )
          goto LABEL_6;
      }
      v8 = (_QWORD *)*v8;
      if ( v8 == v7 )
        goto LABEL_9;
    }
LABEL_6:
    *(_QWORD *)a3 = v11;
    v12 = v11 + 3;
    AcquireSRWLockShared(v12);
    SRWLock = v12;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (RTL_SRWLOCK **)(a3 + 8),
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  return v9;
}
