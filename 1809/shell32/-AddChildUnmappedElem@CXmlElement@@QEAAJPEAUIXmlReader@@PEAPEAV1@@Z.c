/*
 * XREFs of ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1804661C8
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180469B18 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x180465F00 (--_GCUnmappedXmlElement@@UEAAPEAXI@Z.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x18046605C (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x180467AE0 (-Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180469018 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CXmlElement::AddChildUnmappedElem(CXmlElement *this, struct IXmlReader *a2, struct CXmlElement **a3)
{
  CUnmappedXmlElement *v6; // rax
  CUnmappedXmlElement *v7; // rbx
  signed int v8; // edi

  v6 = (CUnmappedXmlElement *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *(_QWORD *)v6 = &CUnmappedXmlElement::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = CUnmappedXmlElement::Init(v7, a2, XmlNodeType_Element);
    if ( v8 < 0 || (v8 = CXmlElement::AddChild(this, v7), v8 < 0) )
    {
      CUnmappedXmlElement::`scalar deleting destructor'((LPVOID *)v7, 1);
      v7 = 0LL;
    }
    else
    {
      CXmlElement::SetComments(v7, this);
    }
  }
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v8;
}
