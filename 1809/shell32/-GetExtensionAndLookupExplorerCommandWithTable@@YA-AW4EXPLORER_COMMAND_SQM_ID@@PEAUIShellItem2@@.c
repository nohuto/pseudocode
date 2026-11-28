/*
 * XREFs of ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x18048F128
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18048F300 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetExtensionAndLookupExplorerCommandWithTable(__int64 a1)
{
  unsigned int v1; // ebx
  DWORD *v2; // rdi
  int v3; // eax
  PROPVARIANT propvar; // [rsp+30h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  propvar.vt = 0;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 104LL))(
         a1,
         &PKEY_ItemType,
         &propvar) < 0 )
  {
    v1 = 40990;
  }
  else
  {
    memset_0(psz, 0, 0x208uLL);
    PropVariantToString(&propvar, psz, 0x104u);
    v1 = 40990;
    v2 = (DWORD *)&unk_1805ADC68;
    do
    {
      if ( (__int64)v2 >= (__int64)&`CSendToMenu::QueryInterface'::`2'::qit.dwOffset )
        break;
      v3 = CompareStringOrdinal(psz, -1, *((LPCWCH *)v2 - 1), -1, 1);
      if ( v3 == 2 )
        v1 = *v2;
      v2 += 4;
    }
    while ( v3 == 3 );
  }
  PropVariantClear(&propvar);
  return v1;
}
