/*
 * XREFs of ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x18001E650
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041A0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001AD18 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenProcessInfo::GetModifiedManualOverride(CPenProcessInfo *this, int a2)
{
  __int64 result; // rax
  int v3; // ecx

  result = 0LL;
  if ( a2 == 2 )
    return 2LL;
  v3 = *((_DWORD *)this + 2);
  if ( v3 == -1 )
    return result;
  if ( ((4 << v3) & a2) != 0 )
    return 2LL;
  else
    return a2 & 1;
}
