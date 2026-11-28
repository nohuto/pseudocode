/*
 * XREFs of _lambda_89fc8dc4b5b4df7cd031f6994836d4a0_::operator() @ 0x180085598
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_89fc8dc4b5b4df7cd031f6994836d4a0__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180088B70 (wistd--_Func_impl_wistd--_Callable_obj__lambda_89fc8dc4b5b4df7cd031f6994836d4a0__0__ea_180088B70.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x180087828 (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 */

int __fastcall lambda_89fc8dc4b5b4df7cd031f6994836d4a0_::operator()(__int64 *a1)
{
  enum WLDP_WINDOWS_LOCKDOWN_MODE SModeLockdownMode; // eax
  bool v3; // cf
  bool v4; // zf
  __int64 v5; // rax
  bool v7; // [rsp+30h] [rbp-68h] BYREF
  bool v8; // [rsp+31h] [rbp-67h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  bool *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  bool *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  SModeLockdownMode = Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode();
  v7 = *(_BYTE *)(*a1 + 220) != 0;
  v3 = --SModeLockdownMode == WLDP_WINDOWS_LOCKDOWN_MODE_UNLOCKED;
  v4 = SModeLockdownMode == WLDP_WINDOWS_LOCKDOWN_MODE_TRIAL;
  v5 = *a1;
  v8 = v3 || v4;
  *(_BYTE *)(v5 + 220) = v3 || v4;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 )
  {
    LODWORD(v5) = qword_1802D0108 & 0x400;
    if ( (qword_1802D0108 & 0x400) == qword_1802D0108 )
    {
      v12 = 0;
      v15 = 0;
      v10 = &v7;
      v13 = &v8;
      v11 = 1;
      v14 = 1;
      LODWORD(v5) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_18022C64A,
                      (LPCGUID)0xDC,
                      (LPCGUID)1,
                      4u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v5;
}
