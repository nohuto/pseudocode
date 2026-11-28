/*
 * XREFs of ?SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180310820
 * Callers:
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803133F0 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18003ABE0 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetOriginalItemFromBindCtx(
        struct IBindCtx *a1,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellFolder **a3,
        struct _ITEMID_CHILD **a4)
{
  int ObjectFromBindCtx; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  if ( a4 )
    *a4 = 0LL;
  ObjectFromBindCtx = GetObjectFromBindCtx(a1, L"ParseOriginalItem", &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v7);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, struct _ITEMID_CHILD **))(*(_QWORD *)v7 + 32LL))(
                          v7,
                          0LL,
                          0LL,
                          a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ObjectFromBindCtx;
}
