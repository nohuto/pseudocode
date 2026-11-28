/*
 * XREFs of ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801D07D0
 * Callers:
 *     <none>
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1801CFB94 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1801D0840 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 */

int __fastcall CMultipleValues::AppendValue(CMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int v2; // ebx
  HDSA *v3; // rdi
  int result; // eax

  v2 = 0;
  v3 = (HDSA *)((char *)this + 56);
  result = 0;
  if ( !*((_QWORD *)this + 7) )
    result = PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32), v3);
  if ( result >= 0 )
  {
    if ( *v3 )
      v2 = *(_DWORD *)*v3;
    return CMultipleValues::InsertValue(this, v2, a2);
  }
  return result;
}
