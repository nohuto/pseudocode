/*
 * XREFs of sub_1802CB440 @ 0x1802CB440
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromDataObject @ 0x180031010 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CB810 @ 0x1802CB810 (sub_1802CB810.c)
 *     sub_1802CB924 @ 0x1802CB924 (sub_1802CB924.c)
 *     sub_1802CBAD8 @ 0x1802CBAD8 (sub_1802CBAD8.c)
 *     sub_18045A2E0 @ 0x18045A2E0 (sub_18045A2E0.c)
 */

__int64 __fastcall sub_1802CB440(__int64 a1, IDataObject *a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  void *v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+48h] [rbp-18h] BYREF

  sub_18045A2E0(a1);
  *(_DWORD *)(a1 + 64) = 0;
  if ( SHGetItemFromDataObject(a2, DOGIF_ONLY_IF_ONE|DOGIF_TRAVERSE_LINK, &stru_1805F46A0, &ppv) >= 0 )
  {
    if ( (unsigned int)sub_1802CB924(v9, ppv) && (int)sub_1802CB810(v10, ppv, a2, &v14, a5) >= 0 )
    {
      if ( SHGetKnownFolderItem_0(&stru_1805FEB98, KF_FLAG_NO_ALIAS, 0LL, &stru_1805F46A0, &v16) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64))(*(_QWORD *)v16 + 24LL))(
               v16,
               0LL,
               &unk_1805F45B8,
               &stru_1805F6698,
               a1 + 88) >= 0 )
        {
          v11 = *(_QWORD *)(a1 + 88);
          v17 = *a5 & 3;
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64, int *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 v14,
                 a3,
                 a4,
                 &v17) >= 0 )
          {
            sub_1802CBAD8(v12, v14, a2);
            *(_DWORD *)(a1 + 64) = v17;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = *(_DWORD *)(a1 + 64);
  return 0LL;
}
