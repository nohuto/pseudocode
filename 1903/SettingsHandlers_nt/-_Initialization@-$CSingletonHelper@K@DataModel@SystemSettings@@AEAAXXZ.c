/*
 * XREFs of ?_Initialization@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXXZ @ 0x18000F6EC
 * Callers:
 *     ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ @ 0x18000F150 (--0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DB094 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?s_InitializationThread@?$CSingletonHelper@K@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800DCA80 (-s_InitializationThread@-$CSingletonHelper@K@DataModel@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Initialization(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  bool v3; // cl
  wil *v4; // rcx
  int v5; // r14d
  const char *v6; // r9
  __int64 v7; // rdx
  void *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+68h] [rbp+10h]
  __int16 v16; // [rsp+70h] [rbp+18h]

  v1 = a1;
  v16 = 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v2 = 0LL;
LABEL_5:
    v3 = (int)RoInitialize(v2) >= 0;
    LOBYTE(v16) = v3;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 8) == 2 )
  {
    v2 = 1LL;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 8) == 3 && CoInitializeEx(0LL, 6u) >= 0 )
    HIBYTE(v16) = 1;
LABEL_27:
  try
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v13 = v5;
  }
  catch ( ... )
  {
    v13 = wil::ResultFromCaughtException(v4);
    v1 = a1;
    v5 = v13;
  }
  try
  {
    if ( v5 < 0 )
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
    v5 = v13;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  *(_DWORD *)(v1 + 160) = v5;
  *(_BYTE *)(v1 + 40) = 0;
  if ( v5 >= 0 )
  {
    if ( *(_DWORD *)(v1 + 8) == 2 && !*(_QWORD *)(v1 + 152) )
      CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)(v1 + 152));
    *(_BYTE *)(v1 + 42) = 1;
  }
  v8 = *(void **)(v1 + 16);
  if ( v8 )
    SetEvent(v8);
  if ( *(int *)(v1 + 160) >= 0 && *(_BYTE *)(v1 + 41) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    *(_BYTE *)(v1 + 41) = 0;
  }
  if ( v1 != -48 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  if ( (_BYTE)v16 )
    RoUninitialize(v8, v7);
  if ( HIBYTE(v16) )
    CoUninitialize();
}
