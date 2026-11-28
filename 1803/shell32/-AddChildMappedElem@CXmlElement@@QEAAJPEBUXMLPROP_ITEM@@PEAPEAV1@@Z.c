/*
 * XREFs of ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1803F74DC
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x1803FAB54 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1803F7160 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x1803F7448 (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x1803FA18C (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CXmlElement::AddChildMappedElem(
        CXmlElement *this,
        const struct XMLPROP_ITEM *a2,
        struct CXmlElement **a3)
{
  struct CXmlEntity *v6; // rax
  struct CXmlEntity *v7; // rbx
  signed int v8; // edi

  v6 = (struct CXmlEntity *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *(_QWORD *)v6 = &CMappedXmlElement::`vftable';
    *((_QWORD *)v6 + 4) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = CXmlElement::AddChild(this, v7);
    if ( v8 < 0 )
    {
      CMappedXmlElement::`vector deleting destructor'((LPVOID *)v7, 1);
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
