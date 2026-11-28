/*
 * XREFs of ?KeepDuiInitializedForThread@CDuiRefThread@@UEAAJI@Z @ 0x18037A5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDuiRefThread::KeepDuiInitializedForThread(
        CDuiRefThread *this,
        unsigned int nThreadMode,
        __int64 a3)
{
  int inited; // ebx
  __int64 v6; // rcx
  bool v7; // zf

  inited = 0;
  if ( !LOBYTE(this->_pcRef) )
  {
    LOBYTE(a3) = 1;
    inited = InitProcessPriv(14LL, &CLSID_OpenControlPanel, a3);
    if ( inited >= 0 )
    {
      inited = InitThread(nThreadMode);
      if ( inited < 0 )
      {
        UnInitProcessPriv(&CLSID_OpenControlPanel);
      }
      else
      {
        v7 = BYTE1(this->_pcRef) == 0;
        LOBYTE(this->_pcRef) = 1;
        if ( !v7 )
          SkipDLLUnloadInitChecks(v6);
      }
    }
  }
  return (unsigned int)inited;
}
