/*
 * XREFs of ?_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AEAA_NPEAUIUsersFilesDescription@@@Z @ 0x1803302F4
 * Callers:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x18032EDA8 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@@Z @ 0x1803301E8 (-_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@.c)
 */

char __fastcall CDiscretionaryShareHelper::_HasSharedItemsInPublishedMessage(
        HDPA *this,
        struct IUsersFilesDescription *a2)
{
  bool HasSharedItemsInPublishedItem; // bl
  unsigned int v5; // edi
  struct IPublishedItemDescription *v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+3Ch] [rbp-2Ch] BYREF

  HasSharedItemsInPublishedItem = 0;
  if ( (*(int (__fastcall **)(struct IUsersFilesDescription *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v8) >= 0 )
  {
    if ( v8 )
    {
      return 1;
    }
    else
    {
      HasSharedItemsInPublishedItem = 0;
      if ( (*(int (__fastcall **)(struct IUsersFilesDescription *, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v9) >= 0 )
      {
        v5 = 0;
        do
        {
          if ( v5 >= v9 )
            break;
          if ( (*(int (__fastcall **)(struct IUsersFilesDescription *, _QWORD, GUID *, struct IPublishedItemDescription **))(*(_QWORD *)a2 + 112LL))(
                 a2,
                 v5,
                 &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                 &v7) >= 0 )
          {
            HasSharedItemsInPublishedItem = CDiscretionaryShareHelper::_HasSharedItemsInPublishedItem(this, v7);
            (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v7 + 16LL))(v7);
          }
          ++v5;
        }
        while ( !HasSharedItemsInPublishedItem );
      }
    }
  }
  return HasSharedItemsInPublishedItem;
}
