/*
 * XREFs of ?Init@CUnmappedXmlNameText@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x180467B40
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x18046CA60 (-s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_ReadText@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x18046CB58 (-s_ReadText@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 */

__int64 __fastcall CUnmappedXmlNameText::Init(CUnmappedXmlNameText *this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  __int64 result; // rax

  *((_DWORD *)this + 2) = a3;
  result = CXmlEntity::s_ReadName(a2, (unsigned __int16 **)this + 2);
  if ( (int)result >= 0 )
    return CXmlEntity::s_ReadText(a2, (unsigned __int16 **)this + 3);
  return result;
}
