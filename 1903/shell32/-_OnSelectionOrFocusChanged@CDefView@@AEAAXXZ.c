/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800ADDF4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180021C38 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180066BC4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801D3F74 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_OnSelectionOrFocusChanged(CDefView *this)
{
  int v2; // ecx
  int v3; // eax
  UINT v4; // edi
  ULONGLONG TickCount64; // rsi

  *((_DWORD *)this + 200) &= ~0x2000u;
  if ( (*((_BYTE *)this + 884) & 2) != 0 )
  {
    CDefView::_ClearDelayedViewInsertedItems(this);
    SafeRelease<IShellItemArray>((char *)this + 1048);
    SafeRelease<IShellItemArray>((char *)this + 1056);
  }
  if ( *((_QWORD *)this + 122) )
  {
    v2 = *((_DWORD *)this + 200);
    v3 = *((_DWORD *)this + 221);
    if ( (v2 & 0x10000) != 0 )
    {
      *((_DWORD *)this + 222) |= v3;
      v3 = *((_DWORD *)this + 222);
    }
    else
    {
      *((_DWORD *)this + 222) = v3;
      *((_DWORD *)this + 200) = v2 | 0x10000;
    }
    if ( (v3 & 2) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 0);
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 125) <= v4 )
      SetTimer(*((HWND *)this + 79), 2uLL, v4, 0LL);
    else
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    *((_QWORD *)this + 125) = TickCount64;
  }
}
