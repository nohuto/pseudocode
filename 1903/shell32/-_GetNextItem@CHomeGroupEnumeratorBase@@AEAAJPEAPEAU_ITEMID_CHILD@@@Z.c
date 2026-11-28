/*
 * XREFs of ?_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180335D6C
 * Callers:
 *     ?Next@CHomeGroupEnumeratorBase@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180334D70 (-Next@CHomeGroupEnumeratorBase@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$NextObject@UIUsersFilesDescription@@@@YAJPEAUIEnumUnknown@@PEAPEAUIUsersFilesDescription@@@Z @ 0x18033315C (--$NextObject@UIUsersFilesDescription@@@@YAJPEAUIEnumUnknown@@PEAPEAUIUsersFilesDescription@@@Z.c)
 *     ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ @ 0x180335934 (-_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupEnumeratorBase::_GetNextItem(CHomeGroupEnumeratorBase *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = CHomeGroupEnumeratorBase::_EnsureEnumerator(this);
  while ( !v4 )
  {
    if ( *a2 )
      break;
    v4 = NextObject<IUsersFilesDescription>(*((_QWORD *)this + 4), &v6);
    if ( v4 )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(CHomeGroupEnumeratorBase *, __int64))(*(_QWORD *)this + 64LL))(this, v6) )
      v4 = (*(__int64 (__fastcall **)(CHomeGroupEnumeratorBase *, __int64, _QWORD, struct _ITEMID_CHILD **))(*(_QWORD *)this + 72LL))(
             this,
             v6,
             *((unsigned int *)this + 6),
             a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
