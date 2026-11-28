/*
 * XREFs of ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800878F8
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x1800874C4 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x1800CD5F0 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180102160 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x18019A7A0 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18019EA90 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x18019ECD0 (-v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1802B8090 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1802B81CC (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x1802B82A4 (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x1802B99C8 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802BB9F0 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802BBB60 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802BBC90 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ @ 0x1802BBEC0 (-v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x1802BBEE0 (-v_DestroyActiveWindow@CIconListControl@@EEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ @ 0x1802BBF00 (-v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x1802F4CD0 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ @ 0x1802FD380 (-v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803996EC (--1CRatingsControl@@EEAA@XZ.c)
 *     ?Destroy@CRatingsControl@@UEAAJXZ @ 0x180399A50 (-Destroy@CRatingsControl@@UEAAJXZ.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1803E4B54 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x180453970 (-Destroy@CMultiComplete@@UEAAJXZ.c)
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
