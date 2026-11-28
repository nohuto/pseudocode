/*
 * XREFs of ?SetStorageProviderData@CAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x180228A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocList::SetStorageProviderData(CAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  unsigned __int64 i; // rbx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
  {
    v7 = 0LL;
    v5 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 2) + 8 * i);
    if ( (**v5)(v5, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v7) >= 0 )
      (*(void (__fastcall **)(__int64, struct STORAGE_PROVIDER_DATA *))(*(_QWORD *)v7 + 32LL))(v7, a2);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
