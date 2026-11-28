/*
 * XREFs of IUnknown_SetPropertyKeyAndValue @ 0x1804ED6A4
 * Callers:
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1804098B0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18040E630 (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180024910 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SetPropertyKeyAndValue(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( a1 )
  {
    v3 = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v7);
    if ( v3 >= 0 )
    {
      v3 = (**a1)(a1, &GUID_6e71a510_732a_4557_9596_a827e36daf8f, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v6 + 88LL))(v6, v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v3;
}
