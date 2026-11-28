/*
 * XREFs of ?_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x18040E42C
 * Callers:
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x18040EFC4 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetKeyForListViewColumn(
        CListViewHost *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  _DWORD v8[14]; // [rsp+30h] [rbp-58h] BYREF

  memset_0(v8, 0, sizeof(v8));
  v6 = *((_QWORD *)this + 108);
  v8[0] = 8;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v6 + 488LL))(v6, a2, v8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 125)
                                                                                       + 208LL))(
             *((_QWORD *)this + 125),
             0LL,
             v8[7],
             a3);
  return result;
}
