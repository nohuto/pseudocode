/*
 * XREFs of ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x18037B70C
 * Callers:
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x18037BA70 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?Next@CContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1803C0598 (-Next@CContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContainerIterator::NextItem(struct IEnumShellItems *a1, struct IShellItem2 **a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IEnumShellItems *, __int64, __int64 *, _BYTE *))a1->lpVtbl->Next)(
         a1,
         1LL,
         &v5,
         v6);
  if ( !v3 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v5)(
           v5,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
