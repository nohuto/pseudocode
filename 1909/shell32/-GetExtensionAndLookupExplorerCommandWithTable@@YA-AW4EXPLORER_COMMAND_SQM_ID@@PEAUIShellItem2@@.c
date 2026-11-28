/*
 * XREFs of ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x1804905D0
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180490740 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetExtensionAndLookupExplorerCommandWithTable(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  LPCWCH *v3; // rdi
  int v4; // eax
  PROPVARIANT propvar; // [rsp+30h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  v1 = *a1;
  propvar.vt = 0;
  if ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(v1 + 104))(a1, &PKEY_ItemType, &propvar) < 0 )
  {
    v2 = 40990;
  }
  else
  {
    memset_0(psz, 0, 0x208uLL);
    PropVariantToString(&propvar, psz, 0x104u);
    v2 = 40990;
    v3 = (LPCWCH *)&unk_1805B02F8;
    do
    {
      if ( (__int64)v3 >= (__int64)qword_1805B0348 )
        break;
      v4 = CompareStringOrdinal(psz, -1, *(v3 - 1), -1, 1);
      if ( v4 == 2 )
        v2 = *(_DWORD *)v3;
      v3 += 2;
    }
    while ( v4 == 3 );
  }
  PropVariantClear(&propvar);
  return v2;
}
