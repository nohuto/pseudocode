/*
 * XREFs of ?IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x18036D864
 * Callers:
 *     EnsureRealizedBatch @ 0x18036F2A4 (EnsureRealizedBatch.c)
 *     EnsureRealizedItem @ 0x18036F410 (EnsureRealizedItem.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsItemRealized(struct IItemRealizer *a1, struct IItemStore *a2, const struct tagITEMKEY *a3)
{
  unsigned int v3; // r9d
  int v4; // eax
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = 1;
  v6 = 1;
  if ( a1 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IItemRealizer *, struct IItemStore *, const struct tagITEMKEY *, int *))(*(_QWORD *)a1 + 24LL))(
           a1,
           a2,
           a3,
           &v6);
    v3 = v6;
    if ( v4 < 0 )
      return 0;
  }
  return v3;
}
