/*
 * XREFs of ?ReadDestination@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1802D6A00
 * Callers:
 *     ?ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z @ 0x1802D6A30 (-ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall COperationDataProvider::ReadDestination(COperationDataProvider *this, struct IShellItem **a2)
{
  HRESULT result; // eax
  const ITEMIDLIST *v3; // rcx

  result = 0;
  *a2 = 0LL;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
  if ( v3 )
    return SHCreateItemFromIDList(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  return result;
}
