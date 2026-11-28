/*
 * XREFs of ??1CXPContext@@QAE@XZ @ 0x69C4BEA4
 * Callers:
 *     ?Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DDFB (-Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 *     ?Process@XmlToPropsEngine@@QAEJPAUIXmlReader@@HPBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DE56 (-Process@XmlToPropsEngine@@QAEJPAUIXmlReader@@HPBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z @ 0x69C4FC1B (-_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCXmlIndexMap@@QAEPAXI@Z @ 0x69C4C2E4 (--_GCXmlIndexMap@@QAEPAXI@Z.c)
 */

void __thiscall CXPContext::~CXPContext(CXPContext *this)
{
  int v2; // ecx
  CXmlIndexMap *v3; // ecx

  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  v2 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IUnknown>((ElementWrapper **)this + 7);
  v3 = (CXmlIndexMap *)*((_DWORD *)this + 8);
  if ( v3 )
    CXmlIndexMap::`scalar deleting destructor'(v3, *((_DWORD *)this + 8));
}
