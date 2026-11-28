/*
 * XREFs of ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x18042FE74
 * Callers:
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18042BE00 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180430AF8 (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18043185C (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetFormatDisplayFlagsForKey(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 127);
  result = 0LL;
  v4 = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, unsigned int *))(*(_QWORD *)v2 + 256LL))(
      v2,
      a2,
      &v4);
    return v4;
  }
  return result;
}
