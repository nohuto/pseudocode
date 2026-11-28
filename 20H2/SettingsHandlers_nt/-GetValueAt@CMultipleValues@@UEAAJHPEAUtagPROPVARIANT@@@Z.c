/*
 * XREFs of ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x1801D4130
 * Callers:
 *     <none>
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1801D33C4 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     DSA_GetItemPtr @ 0x1801DEF80 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CMultipleValues::GetValueAt(CMultipleValues *this, int a2, struct tagPROPVARIANT *a3)
{
  int v3; // ebx
  HDSA *v4; // rdi
  const PROPVARIANT *ItemPtr; // rax

  v3 = 0;
  v4 = (HDSA *)((char *)this + 56);
  if ( !*((_QWORD *)this + 7) )
    v3 = PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32), v4);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*v4, a2);
    if ( ItemPtr )
      return (unsigned int)PropVariantCopy(a3, ItemPtr);
  }
  return (unsigned int)v3;
}
