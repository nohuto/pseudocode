/*
 * XREFs of ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800BB9B0
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180017B80 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x180025A10 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180106E50 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x1801BCDF0 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1801C1290 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x1801C1510 (-v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1802EDD54 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1802EDE90 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x1802EDF6C (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x1802EF794 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802F1850 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802F19C0 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802F1B00 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ @ 0x1802F1D30 (-v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x1802F1D50 (-v_DestroyActiveWindow@CIconListControl@@EEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ @ 0x1802F1D70 (-v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18032D2C4 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ @ 0x180335B10 (-v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803CB95C (--1CRatingsControl@@EEAA@XZ.c)
 *     ?Destroy@CRatingsControl@@UEAAJXZ @ 0x1803CBD00 (-Destroy@CRatingsControl@@UEAAJXZ.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18040730C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18047BF30 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeDestroyWindow(HWND *a1)
{
  HWND v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DestroyWindow(v1);
  }
  return result;
}
