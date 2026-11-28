/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180051F14
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180079420 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_ @ 0x1800BBE40 (_lambda_d51448ba32f8ef42e59400edd4566183_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x1800A40C8 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1800A4B80 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800A4C00 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800AC898 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this)
{
  __int16 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  void *v5; // rdx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  __int16 v8; // [rsp+20h] [rbp-E0h]
  char v9; // [rsp+28h] [rbp-D8h]
  __int16 v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+32h] [rbp-CEh]
  int v12; // [rsp+34h] [rbp-CCh]
  __int16 v13; // [rsp+38h] [rbp-C8h]
  __int128 v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  char v16; // [rsp+54h] [rbp-ACh]
  __int16 v17; // [rsp+56h] [rbp-AAh]
  char v18; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Size; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  __int128 v21; // [rsp+70h] [rbp-90h]
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  __int16 v23; // [rsp+88h] [rbp-78h]
  char v24; // [rsp+8Ah] [rbp-76h]
  int v25; // [rsp+90h] [rbp-70h]
  char v26; // [rsp+94h] [rbp-6Ch]
  __int16 v27; // [rsp+96h] [rbp-6Ah]
  char v28; // [rsp+98h] [rbp-68h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  __int128 v31; // [rsp+B0h] [rbp-50h]
  DirectUI *v32; // [rsp+C0h] [rbp-40h]
  __int16 v33; // [rsp+C8h] [rbp-38h]
  char v34; // [rsp+CAh] [rbp-36h]
  char v35[48]; // [rsp+D0h] [rbp-30h] BYREF
  DirectUI *v36; // [rsp+100h] [rbp+0h]

  v15 = 0x40000;
  v16 = 1;
  v17 = 4;
  v18 = 0;
  v10 = 4;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0LL;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v10);
  v20 = 0LL;
  v21 = 0LL;
  lpMem = 0LL;
  v23 = 0;
  v24 = 0;
  v25 = 0x40000;
  v26 = 1;
  v27 = v2;
  v28 = 2;
  v10 = v2;
  v11 = 2;
  v12 = 0;
  v13 = 0;
  v14 = 0LL;
  v29 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v10);
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v9 = 1;
  v8 = 0;
  LOBYTE(v3) = 1;
  wil::details_abi::RawUsageIndex::RawUsageIndex(v35, 0LL, v4, v3, v8, v9);
  AcquireSRWLockExclusive(this);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (struct wil::details_abi::UsageIndexes *)&v15);
  if ( this )
    ReleaseSRWLockExclusive(this);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v15);
  if ( v36 )
    DirectUI::HFree(v36, v5);
  if ( v32 )
    DirectUI::HFree(v32, v5);
  v6 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
}
