/*
 * XREFs of ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180333944
 * Callers:
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180334E10 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x180335400 (-_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x1803354C0 (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180336624 (-s_CreateItemID@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEA.c)
 *     ?GetCurrentUserDisplayName@@YAJPEAPEAG@Z @ 0x18035D728 (-GetCurrentUserDisplayName@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall COtherUsersFolder::CreateItemFromData(
        COtherUsersFolder *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectWithOwner *a4,
        struct IBindCtx *a5,
        enum FOLDER_ENUM_MODE a6,
        struct _ITEMID_CHILD **a7)
{
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v9; // rbx
  int CurrentUserDisplayName; // ebx
  __int64 v12; // r9
  unsigned __int16 *v14; // [rsp+40h] [rbp-48h] BYREF
  struct IPropertyStore *v15; // [rsp+48h] [rbp-40h] BYREF

  v7 = 0LL;
  v9 = a2;
  v14 = 0LL;
  *a7 = 0LL;
  if ( a2 && !StrCmpICW(L"$CurrentUser$", a2) )
  {
    CurrentUserDisplayName = GetCurrentUserDisplayName(&v14);
    if ( CurrentUserDisplayName < 0 )
      return (unsigned int)CurrentUserDisplayName;
    v7 = v14;
    v9 = v14;
  }
  CurrentUserDisplayName = COtherUsersFolder::_CreateItemPropertyStore(this, v9, a3, a4, a5, a6, &v15);
  if ( CurrentUserDisplayName >= 0 )
  {
    v12 = *((_QWORD *)this + 1);
    LODWORD(v14) = 0;
    CurrentUserDisplayName = CItemIDFactory<ITEM_ID,427229478>::s_CreateItemID(&v14, v15, a7, v12);
    ((void (__fastcall *)(struct IPropertyStore *))v15->lpVtbl->Release)(v15);
  }
  CoTaskMemFree(v7);
  return (unsigned int)CurrentUserDisplayName;
}
