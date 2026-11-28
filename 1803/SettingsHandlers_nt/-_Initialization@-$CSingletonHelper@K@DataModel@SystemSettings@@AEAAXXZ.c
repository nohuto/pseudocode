/*
 * XREFs of ?_Initialization@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXXZ @ 0x180008474
 * Callers:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800085FC (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?s_InitializationThread@?$CSingletonHelper@K@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800B5180 (-s_InitializationThread@-$CSingletonHelper@K@DataModel@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Initialization(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  bool v3; // cl
  wil *v4; // rcx
  int v5; // r14d
  const char *v6; // r9
  _RTL_CRITICAL_SECTION *v7; // r12
  _RTL_CRITICAL_SECTION *v8; // r15
  __int64 v9; // rdx
  void *v10; // rcx
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+68h] [rbp+10h]
  __int16 v22; // [rsp+70h] [rbp+18h]

  v1 = a1;
  v22 = 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v2 = 0LL;
LABEL_5:
    v3 = (int)RoInitialize(v2) >= 0;
    LOBYTE(v22) = v3;
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a1 + 8) == 2 )
  {
    v2 = 1LL;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 8) == 3 && CoInitializeEx(0LL, 6u) >= 0 )
    HIBYTE(v22) = 1;
LABEL_28:
  try
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v17 = v5;
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException(v4);
    v1 = a1;
    v5 = v17;
  }
  if ( v5 < 0 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x56C,
        (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v1 = a1;
      v5 = v17;
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)(v1 + 48);
  v8 = (_RTL_CRITICAL_SECTION *)(v1 + 48);
  v20 = (_RTL_CRITICAL_SECTION *)(v1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  *(_DWORD *)(v1 + 160) = v5;
  *(_BYTE *)(v1 + 40) = 0;
  if ( v5 >= 0 )
  {
    if ( *(_DWORD *)(v1 + 8) == 2 && !*(_QWORD *)(v1 + 152) )
      CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)(v1 + 152));
    *(_BYTE *)(v1 + 42) = 1;
  }
  v10 = *(void **)(v1 + 16);
  if ( v10 )
    SetEvent(v10);
  if ( *(int *)(v1 + 160) >= 0 && *(_BYTE *)(v1 + 41) )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x589,
        (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v11);
      v1 = a1;
      v8 = v20;
      v7 = v20;
    }
    *(_BYTE *)(v1 + 41) = 0;
  }
  if ( v7 )
    LeaveCriticalSection(v8);
  if ( (_BYTE)v22 )
    RoUninitialize(v10, v9);
  if ( HIBYTE(v22) )
    CoUninitialize();
}
