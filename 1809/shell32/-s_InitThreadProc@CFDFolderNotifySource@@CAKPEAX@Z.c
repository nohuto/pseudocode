/*
 * XREFs of ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x18035FE60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x18035AB08 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 *     ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ @ 0x18035D154 (-_InitSSO@CFDFolderNotifySource@@AEAAXXZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_InitThreadProc(CFDFolderNotifySource *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_WSDPublisher_InitThread_Start, a3);
  CFDFolderNotifySource::_InitSSO(this);
  CFDFolderNotifySource::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_WSDPublisher_InitThread_Stop, v5);
  return 0LL;
}
