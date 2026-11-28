/*
 * XREFs of ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x18001D988
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041A0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006C60 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000C3E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D23E (memset_0.c)
 *     wcscmp_0 @ 0x18000D24A (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D260 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18001EEEC (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 */

void *__fastcall CPenProcess::CreateMutexInSession(CPenProcess *this)
{
  __int64 v2; // rbx
  const wchar_t *v3; // rdi
  __int64 v4; // rax
  unsigned int v5; // r8d
  void *v6; // rbx
  CServiceModule *v7; // rcx
  WCHAR SourceString[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      (__int64)&WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
  memset_0(SourceString, 0, 0x208uLL);
  v2 = *(_QWORD *)this;
  v3 = L"Winlogon";
  if ( wcscmp_0((const wchar_t *)this + 279, L"Winlogon") )
    v3 = L"Default";
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  StringCchPrintfW((unsigned __int16 *)SourceString, 260LL, L"%s-%s", v4, v3);
  v6 = OpenMutexInSession(*((_DWORD *)this + 8), SourceString, v5);
  if ( v6 )
    goto LABEL_10;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return v6;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      (__int64)&WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
LABEL_10:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v7 + 2),
      0x25u,
      (__int64)&WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
  return v6;
}
