/*
 * XREFs of ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x1804DD4F4
 * Callers:
 *     ?TriggerTimer@CTypeAheadFramework@@UEAAJXZ @ 0x1804DB180 (-TriggerTimer@CTypeAheadFramework@@UEAAJXZ.c)
 *     ?s_WndProc@CTypeAheadFramework@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804DD5A0 (-s_WndProc@CTypeAheadFramework@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804DC2C4 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1804F768C (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::s_OnTimer(HWND hWnd, __int64 a2)
{
  unsigned int ResultsBatch; // edi
  LONG_PTR WindowLongPtrW; // rax
  CTypeAheadFramework *v5; // rbx
  unsigned int QueryId; // eax
  __int64 v7; // rcx

  ResultsBatch = -2147418113;
  if ( a2 == 1 )
  {
    ResultsBatch = 0;
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v5 = (CTypeAheadFramework *)WindowLongPtrW;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      QueryId = GetQueryId(*(const unsigned __int16 **)(WindowLongPtrW + 248));
      McTemplateU0d(v7, &TypeAhead_Timeout_Info, QueryId);
    }
    KillTimer(hWnd, 1uLL);
    if ( !*((_DWORD *)v5 + 81) )
    {
      *((_DWORD *)v5 + 81) = 1;
      ResultsBatch = CTypeAheadFramework::_ShowFirstResultsBatch(v5);
    }
    *((_DWORD *)v5 + 80) = 1;
  }
  return ResultsBatch;
}
