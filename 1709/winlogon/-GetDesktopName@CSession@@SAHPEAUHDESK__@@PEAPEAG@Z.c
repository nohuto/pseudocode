/*
 * XREFs of ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x14000D618
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140060A40 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 */

__int64 __fastcall CSession::GetDesktopName(HDESK hObj, unsigned __int16 **a2)
{
  unsigned int v2; // edi
  DWORD v5; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v7; // rax
  DWORD nLengthNeeded; // [rsp+58h] [rbp+10h] BYREF
  DWORD lpnLengthNeeded; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  *a2 = 0LL;
  nLengthNeeded = 0;
  GetUserObjectInformationW(hObj, 2, 0LL, 0, &nLengthNeeded);
  if ( nLengthNeeded )
  {
    v5 = nLengthNeeded;
    ProcessHeap = GetProcessHeap();
    v7 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v5);
    *a2 = v7;
    if ( v7 && GetUserObjectInformationW(hObj, 2, v7, nLengthNeeded, &lpnLengthNeeded) )
    {
      return 1;
    }
    else if ( *a2 )
    {
      UHHeapFree(a2);
    }
  }
  return v2;
}
