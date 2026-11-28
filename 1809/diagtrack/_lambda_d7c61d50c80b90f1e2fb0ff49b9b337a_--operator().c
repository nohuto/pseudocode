/*
 * XREFs of _lambda_d7c61d50c80b90f1e2fb0ff49b9b337a_::operator() @ 0x18009EA90
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_d7c61d50c80b90f1e2fb0ff49b9b337a__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800A1A40 (wistd--_Func_impl_wistd--_Callable_obj__lambda_d7c61d50c80b90f1e2fb0ff49b9b337a__0__ea_1800A1A40.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x1800A042C (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 */

char __fastcall lambda_d7c61d50c80b90f1e2fb0ff49b9b337a_::operator()(__int64 *a1)
{
  enum WLDP_WINDOWS_LOCKDOWN_MODE SModeLockdownMode; // eax
  bool v3; // cf
  bool v4; // zf
  __int64 v5; // rax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  bool v10; // [rsp+30h] [rbp-68h] BYREF
  bool v11; // [rsp+31h] [rbp-67h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  bool *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  bool *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]

  SModeLockdownMode = Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode();
  v10 = *(_BYTE *)(*a1 + 221) != 0;
  v3 = --SModeLockdownMode == WLDP_WINDOWS_LOCKDOWN_MODE_UNLOCKED;
  v4 = SModeLockdownMode == WLDP_WINDOWS_LOCKDOWN_MODE_TRIAL;
  v5 = *a1;
  v11 = v3 || v4;
  *(_BYTE *)(v5 + 221) = v3 || v4;
  if ( hProvider > 4u )
  {
    LOBYTE(v5) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL);
    if ( (_BYTE)v5 )
    {
      v15 = 0;
      v18 = 0;
      v13 = &v10;
      v16 = &v11;
      v14 = (int)v8;
      v17 = (int)v8;
      LOBYTE(v5) = TlgWrite(v6, &unk_1802AD206, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v5;
}
