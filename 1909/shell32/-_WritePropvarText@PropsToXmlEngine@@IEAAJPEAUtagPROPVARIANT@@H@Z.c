/*
 * XREFs of ?_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z @ 0x18046D4FC
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18046D0B4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18046D268 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x18046D9DC (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WritePropvarText(struct IXmlWriter **this, struct tagPROPVARIANT *a2, int a3)
{
  __int64 result; // rax
  struct IXmlWriter *v7; // rcx
  LARGE_INTEGER hVal; // rdx
  struct IXmlWriterVtbl *lpVtbl; // rax

  result = 0LL;
  if ( a2->vt )
  {
    result = PropsToXmlEngine::_WritePendingElement(this, (struct CXPContext **)*this);
    if ( (int)result >= 0 )
    {
      result = PropsToXmlEngine::_s_PropVarToStringPropVar(a2);
      if ( (int)result >= 0 )
      {
        v7 = this[1];
        hVal = a2->hVal;
        lpVtbl = v7->lpVtbl;
        if ( a3 )
          return ((__int64 (__fastcall *)(struct IXmlWriter *, LARGE_INTEGER))lpVtbl->WriteCData)(v7, hVal);
        else
          return ((__int64 (__fastcall *)(struct IXmlWriter *, LARGE_INTEGER))lpVtbl->WriteString)(v7, hVal);
      }
    }
  }
  return result;
}
