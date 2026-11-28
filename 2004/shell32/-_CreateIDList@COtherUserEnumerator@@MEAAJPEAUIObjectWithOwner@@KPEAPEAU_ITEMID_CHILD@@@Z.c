/*
 * XREFs of ?_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x180368550
 * Callers:
 *     <none>
 * Callees:
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x18034A8D8 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180366A44 (-CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_EN.c)
 *     ?_EnsureDPA@COtherUserEnumerator@@AEAAJXZ @ 0x180368A84 (-_EnsureDPA@COtherUserEnumerator@@AEAAJXZ.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18039204C (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

__int64 __fastcall COtherUserEnumerator::_CreateIDList(
        COtherUsersFolder **this,
        struct IObjectWithOwner *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  int ItemFromData; // edi
  __int64 v7; // r8
  HDPA *v8; // rcx
  unsigned __int16 *v9; // rbx
  int v11; // [rsp+20h] [rbp-28h]
  unsigned __int16 *p; // [rsp+50h] [rbp+8h] BYREF

  ItemFromData = COtherUsersFolder::CreateItemFromData(
                   this[5],
                   0LL,
                   (const unsigned __int16 *)((a3 >> 12) & 1),
                   a2,
                   0LL,
                   (enum FOLDER_ENUM_MODE)((a3 >> 12) & 1),
                   a4);
  if ( ItemFromData >= 0 && IUnknown_GetOwnerDisplayName((struct IUnknown *)a2, &p) >= 0 )
  {
    if ( (int)COtherUserEnumerator::_EnsureDPA((COtherUserEnumerator *)this) < 0 )
    {
      v9 = p;
    }
    else
    {
      v8 = this + 6;
      v9 = p;
      if ( CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::SortedInsertPtr(
             v8,
             p,
             v7,
             (int (__stdcall *)(void *, void *, LPARAM))COtherUserEnumerator::s_CompareUsers,
             v11,
             2,
             p) != -1 )
        v9 = 0LL;
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)ItemFromData;
}
