/*
 * XREFs of ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801C1110
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z @ 0x1801C0848 (-_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_SiteCommit@CCalendarControl@@AEAAXH@Z @ 0x1801C0C98 (-_SiteCommit@CCalendarControl@@AEAAXH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180407690 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CCalendarControl::v_BaseWindowProc(HWND *this, HWND a2, UINT a3, WPARAM a4, struct tagNMHDR *lParam)
{
  struct tagNMHDR *v5; // r15
  int v6; // r14d
  __int64 v7; // rsi
  unsigned int v8; // ebp
  __int64 v13; // rax
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v5 = lParam;
  v6 = 0;
  v7 = 0LL;
  v14 = 0;
  v8 = a4;
  if ( a3 == 48 )
  {
LABEL_10:
    if ( *((_DWORD *)this + 34) > 1u )
    {
      SendMessageW(this[15], a3, a4, (LPARAM)lParam);
      goto LABEL_12;
    }
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
  }
  if ( a3 != 78 )
  {
    if ( a3 <= 0xFF )
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
    if ( a3 > 0x105 && a3 != 263 && a3 != 265 )
    {
      if ( a3 == 275 )
      {
        if ( (HWND)a4 == this[47] )
        {
          CCalendarControl::_SiteCommit((CCalendarControl *)this, 1u);
          return v7;
        }
        return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
      }
      if ( a3 != 522 && a3 != 786 )
        return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
    }
    goto LABEL_10;
  }
  v13 = CCalendarControl::_OnNotify((CCalendarControl *)this, lParam, &v14);
  v6 = v14;
  v7 = v13;
LABEL_12:
  if ( !v6 )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
  return v7;
}
