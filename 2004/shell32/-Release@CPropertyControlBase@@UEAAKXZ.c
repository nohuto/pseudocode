/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180024FC0
 * Callers:
 *     CIconListControl_CreateInstance @ 0x180017D00 (CIconListControl_CreateInstance.c)
 *     ?Release@CPropertyControlBase@@WBA@EAAKXZ @ 0x18012C220 (-Release@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBI@EAAKXZ @ 0x18012C230 (-Release@CPropertyControlBase@@WBI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WCA@EAAKXZ @ 0x18012C240 (-Release@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WDI@EAAKXZ @ 0x18012C250 (-Release@CPropertyControlBase@@WDI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEA@EAAKXZ @ 0x18012C260 (-Release@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEI@EAAKXZ @ 0x18012C270 (-Release@CPropertyControlBase@@WEI@EAAKXZ.c)
 *     CCalendarControl_CreateInstance @ 0x1801C1B60 (CCalendarControl_CreateInstance.c)
 *     ?Release@CMVPEditControl@@UEAAKXZ @ 0x1802EEE00 (-Release@CMVPEditControl@@UEAAKXZ.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802F11D0 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802F1230 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x1802F2E50 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x1802F3040 (CDropListControl_CreateInstance.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x1802F30D0 (CHyperlinkPropertyControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x1802F3150 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x1802F31E0 (CSingleLineTextControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x180319F40 (CStaticPropertyControl_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CPropertyControlBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
