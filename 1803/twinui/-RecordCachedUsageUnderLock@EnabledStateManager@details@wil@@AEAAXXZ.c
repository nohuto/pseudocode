/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18003A244
 * Callers:
 *     ?Destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180039DA8 (-Destroy@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18003A384 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180039E48 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_ @ 0x18003A4C8 (_lambda_a6162ed205bf533298d20564adf5c8f3_--_lambda_invoker_cdecl_.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003A6F0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  unsigned int *v1; // rdi
  __int64 v3; // rbx
  unsigned int *v4; // rbx
  volatile signed __int32 *v5; // rsi
  signed __int32 v6; // r15d
  unsigned int *v7; // rsi
  __int64 v8; // r8
  void (*v9)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v10; // rdx
  wil::details *v11; // rcx
  const char *v12; // [rsp+28h] [rbp-39h]
  volatile signed __int32 v13; // [rsp+38h] [rbp-29h] BYREF
  char v14; // [rsp+3Ch] [rbp-25h]
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v17[64]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v18; // [rsp+98h] [rbp+37h] BYREF

  v1 = (unsigned int *)*((_QWORD *)this + 6);
  v3 = (*((_QWORD *)this + 7) - (_QWORD)v1) >> 4;
  if ( v3 )
  {
    v4 = &v1[4 * v3];
    while ( 1 )
    {
      if ( v1 == v4 )
      {
        *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
        wil::details::WilApi_RecordFeatureUsage(0LL, 254LL, 0LL);
        return;
      }
      memset_0(v17, 0, sizeof(v17));
      v15 = 0LL;
      v5 = (volatile signed __int32 *)*((_QWORD *)v1 + 1);
      v16[0] = &v15;
      v16[1] = v17;
      v14 = 0;
      do
      {
        v13 = *v5;
        v13 = *v5;
        v6 = v13;
      }
      while ( (unsigned int)lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_(&v13, v16)
           && v6 != _InterlockedCompareExchange(v5, v13, v6) );
      v7 = (unsigned int *)v17;
      do
      {
        v8 = v7[1];
        if ( !(_DWORD)v8 )
          goto LABEL_8;
        v9 = g_wil_details_internalRecordFeatureUsage;
        if ( g_wil_details_internalRecordFeatureUsage )
        {
          v10 = *v7;
          v11 = (wil::details *)*v1;
          if ( (char *)g_wil_details_internalRecordFeatureUsage == (char *)wil::details::WilApiImpl_RecordFeatureUsage )
          {
            wil::details::WilApiImpl_RecordFeatureUsage(v11, v10, v8, 0, v12);
            goto LABEL_8;
          }
        }
        else
        {
          v9 = g_wil_details_apiRecordFeatureUsage;
          if ( !g_wil_details_apiRecordFeatureUsage )
            goto LABEL_8;
          v10 = *v7;
          v11 = (wil::details *)*v1;
        }
        ((void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))v9)(v11, v10, v8, 0LL);
LABEL_8:
        v7 += 2;
      }
      while ( v7 != (unsigned int *)&v18 );
      v1 += 4;
    }
  }
}
