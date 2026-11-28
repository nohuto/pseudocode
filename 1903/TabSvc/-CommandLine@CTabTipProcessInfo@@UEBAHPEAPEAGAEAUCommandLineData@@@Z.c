/*
 * XREFs of ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x18001E630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTabTipProcessInfo::CommandLine(
        CTabTipProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  return CTabTipProcessInfo::_PrepareCommandLine(this, a2, a3);
}
