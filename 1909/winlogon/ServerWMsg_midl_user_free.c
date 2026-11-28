/*
 * XREFs of ServerWMsg_midl_user_free @ 0x14008D850
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

int __fastcall ServerWMsg_midl_user_free(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax
  CMachine **v3; // rax

  ProcessHeap = GetProcessHeap();
  LODWORD(v3) = HeapFree(ProcessHeap, 0, lpMem);
  if ( !(_DWORD)v3 )
  {
    v3 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v3) = WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0xBu,
                      (__int64)&WPP_9243d2cd9b3a333ae5a81c48a849a050_Traceguids);
    }
  }
  return (int)v3;
}
