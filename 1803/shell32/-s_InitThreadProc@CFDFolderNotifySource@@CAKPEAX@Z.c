/*
 * XREFs of ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1802FE230
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1802F92F0 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 *     ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ @ 0x1802FB720 (-_InitSSO@CFDFolderNotifySource@@AEAAXXZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_InitThreadProc(CFDFolderNotifySource *this)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &ShellTask_WSDPublisher_InitThread_Start);
  CFDFolderNotifySource::_InitSSO(this);
  CFDFolderNotifySource::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_WSDPublisher_InitThread_Stop);
  return 0LL;
}
