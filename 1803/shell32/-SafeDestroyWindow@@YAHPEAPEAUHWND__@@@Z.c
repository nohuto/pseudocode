/*
 * XREFs of ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800A5F38
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x1800A4E74 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x1800A5210 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x1800D1830 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x180157DB0 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18015BB90 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x18015BDB0 (-v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1802607A0 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1802608CC (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x180260998 (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180261E64 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263C90 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263DE0 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263F00 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ @ 0x180264100 (-v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x180264120 (-v_DestroyActiveWindow@CIconListControl@@EEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ @ 0x180264130 (-v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x180299ACC (--1CMVPEditControl@@UEAA@XZ.c)
 *     ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ @ 0x1802A16F0 (-v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x18033484C (--1CRatingsControl@@EEAA@XZ.c)
 *     ?Destroy@CRatingsControl@@UEAAJXZ @ 0x180334B80 (-Destroy@CRatingsControl@@UEAAJXZ.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x180379EF0 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x1803E6270 (-Destroy@CMultiComplete@@UEAAJXZ.c)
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
