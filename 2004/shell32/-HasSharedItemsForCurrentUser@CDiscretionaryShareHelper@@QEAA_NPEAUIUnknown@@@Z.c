/*
 * XREFs of ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x180367D48
 * Callers:
 *     ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AEAAJKPEAPEAUIPublishedItemDescription@@@Z @ 0x1803439F0 (-_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AEAAJKPEAPEAUIPublishedItemDescription@@.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x180369400 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18038FC88 (-FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IncludeItem@CHomeGroupUserShareEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1804AB870 (-_IncludeItem@CHomeGroupUserShareEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ @ 0x180368B50 (-_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ.c)
 *     ?_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@@Z @ 0x180369218 (-_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@.c)
 *     ?_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AEAA_NPEAUIUsersFilesDescription@@@Z @ 0x180369324 (-_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AEAA_NPEAUIUsersFilesDescription@@.c)
 */

bool __fastcall CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
        CDiscretionaryShareHelper *this,
        struct IUnknown *a2)
{
  bool HasSharedItemsInPublishedMessage; // bl
  void (*v5)(void); // rax
  struct IUsersFilesDescription *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IPublishedItemDescription *v8; // [rsp+28h] [rbp-20h] BYREF

  HasSharedItemsInPublishedMessage = 0;
  if ( (int)CDiscretionaryShareHelper::_EnsureInitialized(this) >= 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUsersFilesDescription **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           &v7) >= 0 )
    {
      HasSharedItemsInPublishedMessage = CDiscretionaryShareHelper::_HasSharedItemsInPublishedMessage(this, v7);
      v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
LABEL_6:
      v5();
      return HasSharedItemsInPublishedMessage;
    }
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPublishedItemDescription **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
           &v8) >= 0 )
    {
      HasSharedItemsInPublishedMessage = CDiscretionaryShareHelper::_HasSharedItemsInPublishedItem(this, v8);
      v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      goto LABEL_6;
    }
  }
  return HasSharedItemsInPublishedMessage;
}
