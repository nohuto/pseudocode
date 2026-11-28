/*
 * XREFs of ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x18030AD30
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180309C70 (-Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?Reset@CPublishedItemEnumerator@@UEAAJXZ @ 0x18030A410 (-Reset@CPublishedItemEnumerator@@UEAAJXZ.c)
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x18030A5D0 (-ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITE.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetItemFromObject @ 0x1800936C0 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemEnumerator::_EnsureDescription(CPublishedItemEnumerator *this)
{
  HRESULT v1; // ebx
  __int64 *v2; // rdi
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    v1 = SHGetItemFromObject(
           (IUnknown *)((*((_QWORD *)this + 6) + 80LL) & -(__int64)(*((_QWORD *)this + 6) != 0LL)),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFObject,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             v2);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v2 + 72LL))(*v2, (char *)this + 40);
        if ( v1 < 0
          || (v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v2 + 104LL))(*v2, (char *)this + 44), v1 < 0) )
        {
          SafeRelease<IUpdatableItemSet>(v2);
        }
        else
        {
          (*(void (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            &BHID_SFObject,
            &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
            (char *)this + 56);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
