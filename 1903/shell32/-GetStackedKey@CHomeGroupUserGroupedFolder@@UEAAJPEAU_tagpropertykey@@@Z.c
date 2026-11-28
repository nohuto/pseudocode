/*
 * XREFs of ?GetStackedKey@CHomeGroupUserGroupedFolder@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1804629A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180464980 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetStackedKey(
        CHomeGroupUserGroupedFolder *this,
        struct _tagpropertykey *a2)
{
  unsigned int v3; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1;
  *a2 = PKEY_Null;
  if ( (int)CHomeGroupUserGroupedFolder::_QueryDelegate(
              (CHomeGroupUserGroupedFolder *)((char *)this - 24),
              &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
              &v5) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)v5 + 200LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
