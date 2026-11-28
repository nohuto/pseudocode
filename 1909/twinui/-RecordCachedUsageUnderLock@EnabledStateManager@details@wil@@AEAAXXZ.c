/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18001D5D8
 * Callers:
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18000A298 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18001CD00 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x1800E2950 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18001D704 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_13f119b44549d7aec2177494846f39c3_::_lambda_invoker_cdecl_ @ 0x18006CF3C (_lambda_13f119b44549d7aec2177494846f39c3_--_lambda_invoker_cdecl_.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int *v4; // rdi
  __int64 v6; // rbx
  unsigned int *v7; // rbx
  volatile signed __int32 *v8; // rsi
  signed __int32 v9; // r15d
  unsigned int *v10; // rsi
  __int64 v11; // r8
  void (*v12)(unsigned int, unsigned int, unsigned int, const char *); // rax
  const char *v13; // [rsp+28h] [rbp-39h]
  volatile signed __int32 v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v17[64]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v18; // [rsp+98h] [rbp+37h] BYREF

  v4 = (unsigned int *)*((_QWORD *)this + 6);
  v6 = (*((_QWORD *)this + 7) - (_QWORD)v4) >> 4;
  if ( v6 )
  {
    v7 = &v4[4 * v6];
    while ( v4 != v7 )
    {
      memset_0(v17, 0, sizeof(v17));
      v15 = 0LL;
      v8 = (volatile signed __int32 *)*((_QWORD *)v4 + 1);
      v16[0] = &v15;
      v16[1] = v17;
      do
      {
        v14 = *v8;
        v14 = *v8;
        v9 = v14;
      }
      while ( (unsigned int)lambda_13f119b44549d7aec2177494846f39c3_::_lambda_invoker_cdecl_(&v14, v16)
           && v9 != _InterlockedCompareExchange(v8, v14, v9) );
      v10 = (unsigned int *)v17;
      do
      {
        v11 = v10[1];
        if ( (_DWORD)v11 )
        {
          v12 = g_wil_details_internalRecordFeatureUsage;
          if ( g_wil_details_internalRecordFeatureUsage || (v12 = g_wil_details_apiRecordFeatureUsage) != 0LL )
            ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))v12)(*v4, *v10, v11, 0LL);
        }
        v10 += 2;
      }
      while ( v10 != (unsigned int *)&v18 );
      v4 += 4;
    }
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
    wil::details::WilApi_RecordFeatureUsage(0LL, 0xFEu, 0, a4, v13);
  }
}
