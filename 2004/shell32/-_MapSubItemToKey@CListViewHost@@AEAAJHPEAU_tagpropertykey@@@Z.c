/*
 * XREFs of ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x180430910
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18042AA50 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18042BE00 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z @ 0x18042BFA0 (-GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x18042ED7C (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

__int64 __fastcall CListViewHost::_MapSubItemToKey(CListViewHost *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 result; // rax
  unsigned int v7; // esi
  int v8; // [rsp+30h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 110) + 232LL))(*((_QWORD *)this + 110), &v8);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    if ( v8 != 4 )
    {
      v7 = 1;
      a2 = CListViewHost::_ColumnIndexToOrder((HWND *)this, a2);
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 127)
                                                                                       + 208LL))(
             *((_QWORD *)this + 127),
             v7,
             a2,
             a3);
  }
  return result;
}
