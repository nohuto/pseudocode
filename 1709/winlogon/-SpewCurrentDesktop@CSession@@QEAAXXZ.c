/*
 * XREFs of ?SpewCurrentDesktop@CSession@@QEAAXXZ @ 0x1400108D0
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_qL @ 0x1400616D4 (WPP_SF_qL_ea_1400616D4.c)
 */

void __fastcall CSession::SpewCurrentDesktop(CSession *this)
{
  HDESK v1; // rbx
  unsigned int v2; // edi
  HANDLE ProcessHeap; // rax
  PVOID v4; // rdi
  HANDLE v5; // rax
  DWORD LastError; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  DWORD v9; // eax
  CSession *nLengthNeeded; // [rsp+40h] [rbp+8h] BYREF
  DWORD lpnLengthNeeded; // [rsp+48h] [rbp+10h] BYREF
  PVOID v12; // [rsp+50h] [rbp+18h] BYREF

  nLengthNeeded = this;
  v1 = OpenInputDesktop(0, 0, 0x2000000u);
  if ( v1 )
  {
    LODWORD(nLengthNeeded) = 0;
    GetUserObjectInformationW(v1, 2, 0LL, 0, (LPDWORD)&nLengthNeeded);
    if ( (_DWORD)nLengthNeeded )
    {
      v2 = (unsigned int)nLengthNeeded;
      ProcessHeap = GetProcessHeap();
      v12 = HeapAlloc(ProcessHeap, 8u, v2);
      v4 = v12;
      if ( v12 )
      {
        if ( GetUserObjectInformationW(v1, 2, v12, (DWORD)nLengthNeeded, &lpnLengthNeeded) )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v4);
          }
          v5 = GetProcessHeap();
          HeapFree(v5, 0, v4);
LABEL_8:
          CloseDesktop(v1);
          return;
        }
        UHHeapFree(&v12);
      }
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LastError = GetLastError();
      WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, v8, v1, LastError);
    }
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v9 = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v9);
  }
}
