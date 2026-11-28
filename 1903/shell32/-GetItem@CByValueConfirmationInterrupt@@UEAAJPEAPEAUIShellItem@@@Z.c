/*
 * XREFs of ?GetItem@CByValueConfirmationInterrupt@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803B4670
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall CByValueConfirmationInterrupt::GetItem(CByValueConfirmationInterrupt *this, struct IShellItem **a2)
{
  HRESULT result; // eax
  const ITEMIDLIST *v3; // rcx

  *a2 = 0LL;
  result = 1;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  if ( v3 )
    return SHCreateItemFromIDList(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  return result;
}
