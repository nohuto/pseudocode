/*
 * XREFs of sub_140033DC8 @ 0x140033DC8
 * Callers:
 *     start @ 0x140033DB0 (start.c)
 * Callees:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     _XcptFilter @ 0x14003446E (_XcptFilter.c)
 *     _amsg_exit @ 0x140034523 (_amsg_exit.c)
 *     sub_140034580 @ 0x140034580 (sub_140034580.c)
 *     _initterm @ 0x1400346EF (_initterm.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_140033DC8()
{
  PVOID StackBase; // rbx
  int v1; // edi
  signed __int64 v2; // rax
  int v3; // eax
  _QWORD *i; // rbx
  __int64 result; // rax
  char *v6; // rbx
  BOOL v7; // edi
  unsigned __int8 v8; // cl
  __int64 wShowWindow; // r9
  _STARTUPINFOW StartupInfo; // [rsp+40h] [rbp-78h] BYREF

  GetStartupInfoW(&StartupInfo);
  StackBase = NtCurrentTeb()->NtTib.StackBase;
  v1 = 0;
  while ( 1 )
  {
    v2 = _InterlockedCompareExchange64(&qword_1400AA048, (signed __int64)StackBase, 0LL);
    if ( !v2 )
      break;
    if ( (PVOID)v2 == StackBase )
    {
      v1 = 1;
      break;
    }
    Sleep(0x3E8u);
  }
  if ( dword_1400AA050 == 1 )
  {
    amsg_exit(31LL);
LABEL_18:
    if ( dword_1400AA050 == 1 )
    {
      initterm((_PVFV *)&First, (_PVFV *)&Last);
      dword_1400AA050 = 2;
    }
    if ( !v1 )
      _InterlockedExchange64(&qword_1400AA048, 0LL);
    if ( qword_1400AA068 && (unsigned int)sub_140034580(&qword_1400AA068) )
      _guard_dispatch_icall_fptr();
    v6 = acmdln;
    v7 = 0;
    while ( 1 )
    {
      v8 = *v6;
      if ( (unsigned __int8)*v6 <= 0x20u && (!v8 || !v7) )
        break;
      if ( v8 == 34 )
        v7 = !v7;
      if ( ismbblead(v8) )
        ++v6;
      ++v6;
    }
    while ( (unsigned __int8)(v8 - 1) <= 0x1Fu )
      v8 = *++v6;
    wShowWindow = 10LL;
    if ( (StartupInfo.dwFlags & 1) != 0 )
      wShowWindow = StartupInfo.wShowWindow;
    result = sub_1400185C0(&_ImageBase, 0LL, v6, wShowWindow);
    dword_1400A98C0 = result;
    if ( !dword_1400A98E0 )
      exit(result);
    if ( !dword_1400A98C4 )
    {
      cexit();
      return (unsigned int)dword_1400A98C0;
    }
    return result;
  }
  v3 = dword_1400AA050;
  if ( dword_1400AA050 )
  {
    dword_1400A98C4 = 1;
    goto LABEL_18;
  }
  dword_1400AA050 = 1;
  for ( i = &unk_140086750; i < &qword_140086768; ++i )
  {
    if ( v3 )
      return 255LL;
    if ( *i )
      v3 = _guard_dispatch_icall_fptr();
  }
  if ( !v3 )
    goto LABEL_18;
  return 255LL;
}
