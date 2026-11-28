/*
 * XREFs of ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x180372830
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x180372ABC (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x180372CE8 (-_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 */

__int64 __fastcall CUserEventTimer::SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        struct IUserEventTimerCallback *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  unsigned int v8; // r12d
  CUserEventTimer *v10; // rdi
  int TimerDetailsIndex; // eax
  _DWORD *Ptr; // rcx
  int v13; // eax
  HWND v14; // rdx

  v6 = 0;
  v7 = a4;
  v8 = a3;
  v10 = this;
  if ( *((_QWORD *)this + 4) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      if ( !a2 && !a5 || !a6 || !a4 )
        return (unsigned int)-2147024809;
      if ( a2 )
      {
        TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex(this, a2, *a6);
        if ( TimerDetailsIndex >= 0 )
        {
          Ptr = g_pfn_DPA_GetPtr(*((HDPA *)v10 + 2), TimerDetailsIndex);
          Ptr[4] = v7;
          v13 = v7 / *((_DWORD *)v10 + 11);
          Ptr[8] = 1;
          Ptr[5] = v13;
          return v6;
        }
        a4 = v7;
        a3 = v8;
        v14 = a2;
        this = v10;
      }
      else
      {
        v14 = 0LL;
      }
      return (unsigned int)CUserEventTimer::_SetUserEventTimer(this, v14, a3, a4, a5, a6);
    }
    return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
