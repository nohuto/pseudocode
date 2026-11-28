/*
 * XREFs of ?GetUserEventTimerElapsed@CUserEventTimer@@UEAAJPEAUHWND__@@KPEAI@Z @ 0x1803778E0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x180377D6C (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CUserEventTimer::GetUserEventTimerElapsed(HDPA *this, HWND a2, unsigned int a3, unsigned int *a4)
{
  int v4; // ebx
  unsigned int v7; // esi
  int TimerDetailsIndex; // eax
  _DWORD *Ptr; // rax

  v4 = 0;
  v7 = -2147467259;
  if ( a4 && a2 && this[4] && this[2] )
  {
    TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex((CUserEventTimer *)this, a2, a3);
    if ( TimerDetailsIndex >= 0 )
    {
      Ptr = g_pfn_DPA_GetPtr(this[2], TimerDetailsIndex);
      v7 = 0;
      v4 = *((_DWORD *)this + 11) * (Ptr[4] / *((_DWORD *)this + 11) - Ptr[5]);
    }
    *a4 = v4;
  }
  return v7;
}
