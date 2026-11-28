/*
 * XREFs of CApplicationAssociationRegistration_CreateInstance @ 0x18005B210
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004E930 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationAssociationRegistration_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  return CApplicationAssociationRegistration::CreateInstance(a2, a3);
}
