/*
 * XREFs of ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801C1CF0
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801C2BEC (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801C2E50 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoplayDialog::_CountGeneralHandlers(CAutoplayDialog *this, IAutoplayHandlerList *pList)
{
  int iHandler; // [rsp+30h] [rbp+8h] BYREF

  this->_cGeneralHandlers = 0;
  if ( pList->GetIndex(pList, L"MSTakeNoAction", &iHandler) >= 0 )
    ++this->_cGeneralHandlers;
  if ( pList->GetIndex(pList, L"MSPromptEachTime", &iHandler) >= 0 )
    ++this->_cGeneralHandlers;
}
