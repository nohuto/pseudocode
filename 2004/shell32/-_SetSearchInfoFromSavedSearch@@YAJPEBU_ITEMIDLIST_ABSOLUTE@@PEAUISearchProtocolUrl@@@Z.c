/*
 * XREFs of ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x180216728
 * Callers:
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180215B84 (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007ADAC (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _SetSearchInfoFromSavedSearch(LPCITEMIDLIST pidl, struct ISearchProtocolUrl *a2)
{
  HRESULT v3; // ebx
  void *v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  struct IUnknown *ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&ppv);
  if ( v3 >= 0 )
  {
    v3 = IUnknown_QueryObject(
           ppv,
           &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
           &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
           &v5);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v5 + 176LL))(
        v5,
        &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
        &v7);
      (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 168LL))(
        v5,
        0LL,
        &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
        &v8);
      v3 = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, v8, v7);
      if ( v3 >= 0
        && (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v5 + 160LL))(
             v5,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             &v6) >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      SafeRelease<IShellItemArray>(&v7);
      SafeRelease<IUpdatableItemSet>(&v8);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    ((void (__fastcall *)(struct IUnknown *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)v3;
}
