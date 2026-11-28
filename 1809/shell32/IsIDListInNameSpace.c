/*
 * XREFs of IsIDListInNameSpace @ 0x1801F3AB4
 * Callers:
 *     SHILAliasTranslate @ 0x18003CAA0 (SHILAliasTranslate.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1801E9AD0 (-GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsIDListInNameSpace(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  int ParentNamespaceCLSID; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  ParentNamespaceCLSID = GetParentNamespaceCLSID(a1, &v5);
  v2 = 0;
  if ( ParentNamespaceCLSID >= 0 )
  {
    v3 = *(_QWORD *)&CLSID_MyComputer.Data1 - *(_QWORD *)&v5.Data1;
    if ( *(_QWORD *)&CLSID_MyComputer.Data1 == *(_QWORD *)&v5.Data1 )
      v3 = *(_QWORD *)CLSID_MyComputer.Data4 - *(_QWORD *)v5.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
