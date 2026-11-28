/*
 * XREFs of ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x18001FBC4
 * Callers:
 *     ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x18001F550 (-CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180007970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CA1C (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall CTabTipProcessInfo::_PrepareCommandLine(
        CTabTipProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int16 *v6; // rax
  const wchar_t *v7; // r8
  const wchar_t *v8; // rcx

  if ( !a2 )
    return 0LL;
  v5 = *((_DWORD *)a3 + 4) != 0 ? 113 : 100;
  if ( !*((_DWORD *)a3 + 5) )
    v5 = *((_DWORD *)a3 + 4) != 0 ? 100 : 87;
  v6 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  *a2 = v6;
  if ( !v6 )
    return 0LL;
  v7 = L"/SeekDesktop:";
  if ( !*((_DWORD *)a3 + 5) )
    v7 = (const wchar_t *)&Class;
  v8 = L"/ManualLaunch";
  if ( !*((_DWORD *)a3 + 4) )
    v8 = (const wchar_t *)&Class;
  if ( (unsigned int)StringCchPrintfW(
                       v6,
                       (unsigned int)v5,
                       L"/QuitInfo:%p;%p; %s %s",
                       *(_QWORD *)a3,
                       *((_QWORD *)a3 + 1),
                       v8,
                       v7) )
  {
    operator delete[](*a2);
    *a2 = 0LL;
    return 0LL;
  }
  return 1LL;
}
