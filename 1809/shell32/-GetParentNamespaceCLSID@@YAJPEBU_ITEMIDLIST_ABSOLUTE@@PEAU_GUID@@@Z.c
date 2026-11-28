/*
 * XREFs of ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1801E9AD0
 * Callers:
 *     IsIDListInNameSpace @ 0x1801F3AB4 (IsIDListInNameSpace.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     GetNamespaceCLSIDFromIDList @ 0x1801F2C50 (GetNamespaceCLSIDFromIDList.c)
 */

__int64 __fastcall GetParentNamespaceCLSID(const struct _ITEMIDLIST_ABSOLUTE *a1, struct _GUID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int NamespaceCLSIDFromIDList; // eax
  unsigned int v6; // edi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  pv = 0LL;
  *a2 = GUID_NULL;
  v3 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)&pv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(pv, a2);
    v4 = -2147023728;
    v6 = NamespaceCLSIDFromIDList;
    if ( NamespaceCLSIDFromIDList != -2147023728 )
    {
      if ( NamespaceCLSIDFromIDList >= 0 )
      {
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2880LL,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
          (const char *)(unsigned int)NamespaceCLSIDFromIDList);
        v4 = v6;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2879LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v3);
  }
  CoTaskMemFree(pv);
  return v4;
}
