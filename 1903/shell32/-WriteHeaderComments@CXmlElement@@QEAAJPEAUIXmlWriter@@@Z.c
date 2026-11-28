/*
 * XREFs of ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x18046B808
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x18046B5E0 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18046D898 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z @ 0x18046B710 (-Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z.c)
 */

__int64 __fastcall CXmlElement::WriteHeaderComments(CXmlElement *this, struct IXmlWriter *a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // ebx
  int i; // edi
  CUnmappedXmlString *Ptr; // rax

  v2 = (int *)*((_QWORD *)this + 1);
  result = 0LL;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( (int)result < 0 )
      break;
    Ptr = (CUnmappedXmlString *)g_pfn_DPA_GetPtr(*((HDPA *)this + 1), i);
    result = CUnmappedXmlString::Write(Ptr, a2);
  }
  return result;
}
