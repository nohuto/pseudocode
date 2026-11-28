/*
 * XREFs of ?_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048AE90
 * Callers:
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x18048B334 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     CHomeGroupUserFolder_CreateInstance @ 0x1804ABC98 (CHomeGroupUserFolder_CreateInstance.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_CreateHomeGroupUserFolder(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CHomeGroupUserFolder_CreateInstance(this, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((_QWORD *)this + 15));
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
             v7,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
