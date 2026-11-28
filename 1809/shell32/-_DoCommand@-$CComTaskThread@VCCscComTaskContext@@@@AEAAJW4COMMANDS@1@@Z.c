/*
 * XREFs of ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z @ 0x1801EDDF0
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801E8B88 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801ED6C4 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CComTaskThread<CCscComTaskContext>::_DoCommand(__int64 a1, int a2)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 108) = a2;
  if ( ResetEvent(*(HANDLE *)(a1 + 80)) && SetEvent(*(HANDLE *)(a1 + 72)) )
  {
    if ( WaitForSingleObject(*(HANDLE *)(a1 + 80), 0xFFFFFFFF) )
    {
      return -2147467259;
    }
    else
    {
      ResetEvent(*(HANDLE *)(a1 + 80));
      return *(_DWORD *)(a1 + 104);
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
