/*
 * XREFs of ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x1804054E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1804049F4 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 */

__int64 __fastcall CUdfFormatter::s_FormatThreadProc(CUdfFormatter *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_UdfFormatter_FormatThread_Start, a3);
  v5 = CUdfFormatter::FormatThreadProc(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_UdfFormatter_FormatThread_Stop, v6);
  return v5;
}
