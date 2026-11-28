/*
 * XREFs of ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804696BC
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18046C2FC (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x18046C990 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18046EAA4 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x18046ECF8 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C424C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     WPP_SF_Dd @ 0x1801D8C28 (WPP_SF_Dd.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180214B20 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x1804681C0 (-GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ.c)
 *     ?SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z @ 0x18046A95C (-SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictTileElement::ResetTileContentToDiscovering(
        IndividualConflictTileElement *this,
        int a2,
        int a3,
        bool a4)
{
  unsigned __int16 *v8; // rdx
  DirectUI::Element *v9; // rbx
  const unsigned __int16 *DiscoveringString; // rax
  DirectUI::Element *v12; // [rsp+30h] [rbp-468h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-458h] BYREF
  unsigned __int16 v15[264]; // [rsp+250h] [rbp-248h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)this + 74));
  }
  *((_DWORD *)this + 74) = a2;
  v12 = (DirectUI::Element *)*((_QWORD *)this + 25);
  v13 = 0;
  DirectUI::Element::StartDefer(v12, &v13);
  if ( a2 == -1 )
  {
    DirectUI::Element::SetAccName(this, &pszStart);
    v8 = L"eltConflictHidden";
    goto LABEL_9;
  }
  memset_0(Buffer, 0, 0x208uLL);
  if ( _FormatMessageFromId(0x81A9u, Buffer, 0x104u, (unsigned int)(*((_DWORD *)this + 74) + 1), a3) >= 0 )
  {
    DirectUI::Element::SetAccName(this, Buffer);
    memset_0(v15, 0, 0x208uLL);
    if ( (int)StringCchPrintfW(v15, 260LL, L"eltConflict%u", *((unsigned int *)this + 74)) >= 0 )
    {
      v8 = v15;
LABEL_9:
      DirectUI::Element::SetID(this, v8);
    }
  }
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 31), &pszStart);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 31), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 32), &pszStart);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 32), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 31), &pszStart);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 31), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 32), &pszStart);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 32), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 33), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 34), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 35), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 36), &pszStart);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 30);
  DiscoveringString = IndividualConflictsDialogHWNDElement::GetDiscoveringString(*((IndividualConflictsDialogHWNDElement **)this
                                                                                 + 25));
  DirectUI::Element::SetContentString(v9, DiscoveringString);
  IndividualConflictTileElement::SetTileAspect(this, a4);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
  return 0LL;
}
