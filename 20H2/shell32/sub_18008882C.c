/*
 * XREFs of sub_18008882C @ 0x18008882C
 * Callers:
 *     sub_1800883AC @ 0x1800883AC (sub_1800883AC.c)
 * Callees:
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void sub_18008882C()
{
  DWORD SysColor; // edi
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  EnterCriticalSection(v2);
  v5 = 0LL;
  if ( (unsigned int)sub_180035F10() )
  {
    do
    {
      v7 = Global_WindowsStorage_Untyped_rgshil(v4, v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v5 + v7) + 160LL))(
        *(_QWORD *)(v5 + v7),
        SysColor,
        v8);
      v5 += 8LL;
    }
    while ( v5 < 48 );
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v6);
}
