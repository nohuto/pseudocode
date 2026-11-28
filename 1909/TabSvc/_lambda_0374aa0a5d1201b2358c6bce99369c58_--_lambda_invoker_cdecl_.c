/*
 * XREFs of _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_ @ 0x180001210
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800013A0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x18000C420 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // r14
  union wil_details_FeaturePropertyCache **Ptr; // rdi
  unsigned __int64 v6; // rsi
  unsigned int *i; // rsi
  union wil_details_FeaturePropertyCache *v8; // rcx
  unsigned int *v9; // rbx
  __int64 v10; // r8
  void (*v11)(unsigned int, unsigned int, unsigned int, const char *); // rax
  void (*v12)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v13; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v14[3]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v15[64]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v16; // [rsp+90h] [rbp-28h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 1;
    AcquireSRWLockExclusive(a2 + 1);
    Ptr = (union wil_details_FeaturePropertyCache **)a2[6].Ptr;
    v6 = (unsigned __int64)((char *)a2[7].Ptr - (char *)Ptr) >> 4;
    if ( v6 )
    {
      for ( i = (unsigned int *)&Ptr[2 * v6]; Ptr != (union wil_details_FeaturePropertyCache **)i; Ptr += 2 )
      {
        memset_0(v15, 0, sizeof(v15));
        v8 = Ptr[1];
        v14[0] = &v13;
        v13 = 0LL;
        v14[1] = v15;
        wil_details_ModifyFeatureData(v8, lambda_13f119b44549d7aec2177494846f39c3_::_lambda_invoker_cdecl_, v14);
        v9 = (unsigned int *)v15;
        do
        {
          v10 = v9[1];
          if ( (_DWORD)v10 )
          {
            v12 = g_wil_details_internalRecordFeatureUsage;
            if ( g_wil_details_internalRecordFeatureUsage || (v12 = g_wil_details_apiRecordFeatureUsage) != 0LL )
              ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))v12)(*(unsigned int *)Ptr, *v9, v10, 0LL);
          }
          v9 += 2;
        }
        while ( v9 != (unsigned int *)&v16 );
      }
      a2[7].Ptr = a2[6].Ptr;
      v11 = g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage || (v11 = g_wil_details_apiRecordFeatureUsage) != 0LL )
        ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v11)(0LL, 254LL, 0LL, 0LL);
    }
    LOBYTE(a2[3].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
