/*
 * XREFs of ?IsEnterpriseIdAllowed@EdpHelpers@@YA_NPEBGAEBVPropVariant@wil@@@Z @ 0x18042CA04
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18042C904 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall EdpHelpers::IsEnterpriseIdAllowed(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        const struct wil::PropVariant *a3)
{
  __int64 v5; // rdi

  if ( *a2 != 4127 && *a2 != 4104 )
    return 0;
  v5 = 0LL;
  if ( !*((_DWORD *)a2 + 2) )
    return 0;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(*((_QWORD *)a2 + 2) + 8 * v5), -1, 0) != 2 )
  {
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= *((_DWORD *)a2 + 2) )
      return 0;
  }
  return 1;
}
