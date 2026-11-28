/*
 * XREFs of sub_180011284 @ 0x180011284
 * Callers:
 *     sub_180011160 @ 0x180011160 (sub_180011160.c)
 * Callees:
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18041E354 @ 0x18041E354 (sub_18041E354.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180011284(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v5; // ebx
  const WCHAR *v6; // rdi
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  memset(&propvarIn, 0, sizeof(propvarIn));
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, a1 + 108, &propvarIn);
  if ( v5 >= 0 )
  {
    v6 = PropVariantToStringWithDefault(&propvarIn, 0LL);
    if ( !v6 )
    {
      v6 = L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderError;S"
            "ystem.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState";
      PropVariantClear(&propvarIn);
      v5 = sub_18007CB14(
             L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderError"
              ";System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState");
    }
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *, __int64))(**(_QWORD **)(a1 + 136) + 88LL))(
             *(_QWORD *)(a1 + 136),
             a1 + 108,
             &propvarIn,
             3LL);
      if ( v5 >= 0 )
      {
        v5 = PSGetPropertyDescriptionListFromString(v6, &stru_1805F8C88, a3);
        if ( v5 >= 0 )
        {
          if ( *(_BYTE *)(a1 + 128) )
            sub_18041E354(*a3);
        }
      }
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v5;
}
