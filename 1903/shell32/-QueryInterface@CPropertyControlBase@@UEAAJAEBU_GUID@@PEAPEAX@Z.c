/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800072B0
 * Callers:
 *     ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007250 (-QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119220 (-QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119230 (-QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119240 (-QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119250 (-QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119260 (-QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119270 (-QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CCalendarControl_CreateInstance @ 0x1801A0FE0 (CCalendarControl_CreateInstance.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BF1B0 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1802C114C (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x1802C3190 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x1802C3380 (CDropListControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x1802C3490 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x1802C3510 (CSingleLineTextControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x1802E8D50 (CStaticPropertyControl_CreateInstance.c)
 *     ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FDC50 (-QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPropertyControlBase::QueryInterface(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  result = QISearch(this, &stru_180564180, a2, a3);
  if ( result < 0 )
    return QISearch((char *)this + 16, &stru_1805849F0, a2, a3);
  return result;
}
