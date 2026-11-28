/*
 * XREFs of ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x180121A34
 * Callers:
 *     ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x1804680E0 (-Load@CPublishBase@@UEAAJPEAUIStream@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804CC92C (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804682B0 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ProcessXmlToProps(
        struct IXmlReader *a1,
        __int64 a2,
        const struct XMLPROP_ITEM *a3,
        struct IUnknown *punk)
{
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+40h] [rbp-18h]

  v6 = 0;
  v5 = 0LL;
  return XmlToPropsEngine::Process((XmlToPropsEngine *)&v5, a1, (int)a3, a3, punk);
}
