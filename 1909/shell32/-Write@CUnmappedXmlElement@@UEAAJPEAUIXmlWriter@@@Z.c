/*
 * XREFs of ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x18046AFB0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x1804684DC (-GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z.c)
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x18046B140 (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x18046B1D8 (-WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 */

int __fastcall CUnmappedXmlElement::Write(const unsigned __int16 **this, struct IXmlWriter *a2)
{
  int result; // eax
  const unsigned __int16 *NamespaceUriFromAttribute; // r9
  const unsigned __int16 *v6; // rdx
  int v7; // esi
  struct _DPA *v8; // rcx
  int v9; // edx
  PVOID Ptr; // rax
  struct IXmlWriterVtbl *lpVtbl; // rax

  result = CXmlElement::WriteHeaderComments((CXmlElement *)this, a2);
  if ( result >= 0 )
  {
    NamespaceUriFromAttribute = CXmlElement::GetNamespaceUriFromAttribute((CXmlElement *)this, this[4]);
    v6 = NamespaceUriFromAttribute ? this[4] : 0LL;
    result = ((__int64 (__fastcall *)(struct IXmlWriter *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *))a2->lpVtbl->WriteStartElement)(
               a2,
               v6,
               this[5],
               NamespaceUriFromAttribute);
    if ( result >= 0 )
    {
      result = CXmlElement::WriteAttributes((CXmlElement *)this, a2);
      v7 = 0;
      if ( result >= 0 )
      {
        do
        {
          v8 = (struct _DPA *)this[3];
          if ( v8 )
            v9 = *(_DWORD *)v8;
          else
            v9 = 0;
          if ( v7 >= v9 )
            break;
          Ptr = g_pfn_DPA_GetPtr(v8, v7);
          result = (*(__int64 (__fastcall **)(PVOID, struct IXmlWriter *))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
          ++v7;
        }
        while ( result >= 0 );
        if ( result >= 0 )
        {
          lpVtbl = a2->lpVtbl;
          if ( *((_BYTE *)this + 48) )
            return ((__int64 (__fastcall *)(struct IXmlWriter *))lpVtbl->WriteEndElement)(a2);
          else
            return ((__int64 (__fastcall *)(struct IXmlWriter *))lpVtbl->WriteFullEndElement)(a2);
        }
      }
    }
  }
  return result;
}
