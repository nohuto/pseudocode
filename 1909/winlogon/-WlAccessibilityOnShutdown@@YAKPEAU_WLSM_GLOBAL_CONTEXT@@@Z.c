/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400065C8
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140007BA0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x1400087D8 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilityOnShutdown(CSession **a1)
{
  unsigned int v2; // eax
  CSession *v3; // rax
  unsigned __int32 v4; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int32 v6; // esi
  CMachine *v7; // rcx
  LPCWSTR lpSubKey; // [rsp+38h] [rbp+10h] BYREF

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v2);
  }
  v3 = a1[2];
  lpSubKey = 0LL;
  v4 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v3 + 22), (unsigned __int16 **)&lpSubKey);
  if ( !v4 )
  {
    v4 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, lpSubKey);
    if ( v4 == 2 )
      v4 = 0;
    if ( v4
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v4);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpSubKey);
    lpSubKey = 0LL;
  }
  v6 = v4;
  if ( !v4 )
  {
    v6 = 0;
LABEL_9:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_22;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v4);
    goto LABEL_9;
  }
LABEL_22:
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v7 + 2), 52LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v6);
  return v6;
}
