/*
 * XREFs of ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x18015B50C
 * Callers:
 *     ?v_Cancel@CCalendarControl@@EEAAXXZ @ 0x18015BB30 (-v_Cancel@CCalendarControl@@EEAAXXZ.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18015BB90 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x18015C170 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCalendarControl::_SetDates(CCalendarControl *this, HWND a2)
{
  __int128 *v4; // r9
  UINT v5; // edx
  __int128 v6; // xmm0

  if ( a2 && *((_DWORD *)this + 82) )
  {
    v4 = (__int128 *)((char *)this + 336);
    if ( *((_DWORD *)this + 34) > 1u )
    {
      if ( !*((_DWORD *)this + 83) )
      {
        v6 = *v4;
        *((_DWORD *)this + 83) = 1;
        *((_OWORD *)this + 22) = v6;
      }
      v5 = 4102;
    }
    else
    {
      v5 = 4098;
    }
    SendMessageW(a2, v5, 0LL, (LPARAM)v4);
    *((_DWORD *)this + 24) = 0;
  }
}
