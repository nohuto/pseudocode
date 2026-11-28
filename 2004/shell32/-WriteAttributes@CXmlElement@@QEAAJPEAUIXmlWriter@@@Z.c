/*
 * XREFs of ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180492870
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x1804926E0 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180494550 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlElement::WriteAttributes(CXmlElement *this, struct IXmlWriter *a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // ebx
  int i; // esi
  _QWORD *Ptr; // rax

  v2 = (int *)*((_QWORD *)this + 2);
  result = 0LL;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( (int)result < 0 )
      break;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), i);
    result = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->WriteAttributeString)(
               a2,
               Ptr[1],
               Ptr[2],
               0LL,
               Ptr[3]);
  }
  return result;
}
