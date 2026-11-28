/*
 * XREFs of ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x18046605C
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180466108 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1804661C8 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x18046B39C (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlElement::AddChild(CXmlElement *this, struct CXmlEntity *a2)
{
  struct _DPA *v4; // rax
  unsigned int v5; // ecx
  int inserted; // eax

  if ( (*(unsigned int (__fastcall **)(struct CXmlEntity *))(*(_QWORD *)a2 + 8LL))(a2) == 3 )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v4 )
      goto LABEL_8;
    v4 = g_pfn_DPA_Create(8);
    *((_QWORD *)this + 2) = v4;
  }
  else
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 3);
    if ( v4 )
      goto LABEL_8;
    v4 = g_pfn_DPA_Create(8);
    *((_QWORD *)this + 3) = v4;
  }
  if ( !v4 )
    return (unsigned int)-2147024882;
LABEL_8:
  inserted = DPA_InsertPtr(v4, 0x7FFFFFFF, a2);
  v5 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v5;
}
