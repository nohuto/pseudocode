/*
 * XREFs of ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1804A1338
 * Callers:
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x18049FC28 (-_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x1804A142C (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18049F698 (-_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVA.c)
 */

__int64 __fastcall CNewMenu::_GetPropertiesFromClient(IUnknown **this, struct IPropertyChangeArray *a2)
{
  unsigned int v3; // ebx
  CNewMenu *v4; // rcx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  struct _tagpropertykey v7; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v3 = 1;
  if ( IUnknown_QueryService(this[2], &IID_IFolderView, &GUID_eb671cc0_7e85_44fb_a9e8_aedb702cec54, &ppvOut) >= 0 )
  {
    memset(&v7, 0, sizeof(v7));
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v7) >= 0
      && (*(int (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pvar) >= 0 )
    {
      CNewMenu::_AddPropertyToArray(v4, a2, &v7, &pvar);
      PropVariantClear(&pvar);
      v3 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
