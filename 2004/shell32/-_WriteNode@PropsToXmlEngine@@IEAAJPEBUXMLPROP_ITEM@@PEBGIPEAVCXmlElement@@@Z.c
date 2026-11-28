/*
 * XREFs of ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x180494820
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494EE4 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180494844 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteNode(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct CXmlElement *a5)
{
  return PropsToXmlEngine::_WriteNode(this, a2, a3, a4, a5, 0);
}
