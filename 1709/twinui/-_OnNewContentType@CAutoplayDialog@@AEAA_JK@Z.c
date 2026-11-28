/*
 * XREFs of ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801C2544
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801C1930 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 *     ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x1801C1D60 (-_FixFinalContent@CAutoplayDialog@@AEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1801B9CF0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801C2BEC (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     WPP_SF_DD @ 0x1801C4B4C (WPP_SF_DD.c)
 */

__int64 __fastcall CAutoplayDialog::_OnNewContentType(
        CAutoplayDialog *this,
        unsigned int dwContentTypeFound,
        const _GUID *a3)
{
  IAutoplayContentHandler **p_pContentHandler; // rdi
  IAutoplayContentHandler *pContentHandler; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 7), dwContentTypeFound, a3, dwContentTypeFound, this->_dwContentType);
  }
  this->_dwContentType |= dwContentTypeFound;
  CAutoPlayHandlerChooser::AppendID(this, 0LL, this->_dwContentType);
  p_pContentHandler = &this->_pContentHandler;
  pContentHandler = this->_pContentHandler;
  if ( pContentHandler )
  {
    this->_dwContentType |= 0x100u;
    pContentHandler->Initialize(pContentHandler, this->_dwContentType, this->_pszDeviceIDAlt);
    v7 = CAutoplayDialog::_PopulateUIFromContentHandler(this, *p_pContentHandler, 0);
    if ( v7 < 0 )
    {
      v8 = 895;
      goto LABEL_12;
    }
  }
  else if ( CoCreateInstance(
              &CLSID_AutoplayContentHandler,
              0LL,
              3u,
              &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
              (LPVOID *)&this->_pContentHandler) >= 0
         && (*p_pContentHandler)->Initialize(*p_pContentHandler, dwContentTypeFound, this->_pszDeviceIDAlt) >= 0 )
  {
    v7 = CAutoplayDialog::_PopulateUIFromContentHandler(this, *p_pContentHandler, 0);
    if ( v7 < 0 )
    {
      v8 = 884;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(retaddr, v8, "shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp", v7);
    }
  }
  return 1LL;
}
