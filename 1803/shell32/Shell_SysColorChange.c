/*
 * XREFs of Shell_SysColorChange @ 0x1801F20C8
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18007DB5C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18008EF2C (-_IsSHILInited@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void Shell_SysColorChange()
{
  DWORD SysColor; // edi
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  EnterCriticalSection(v2);
  v5 = 0LL;
  if ( (unsigned int)_IsSHILInited() )
  {
    do
    {
      v6 = Global_WindowsStorage_Untyped_rgshil(v4, v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v5 + v6) + 160LL))(
        *(_QWORD *)(v5 + v6),
        SysColor,
        v8);
      v5 += 8LL;
    }
    while ( v5 < 48 );
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v7);
}
