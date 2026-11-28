/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18011E474
 * Callers:
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18011E044 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x18011DC10 (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 */

__int64 *__fastcall std::wstring::append(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // cf
  unsigned __int64 v5; // r11
  __int64 v6; // r9
  _WORD *v7; // rdi
  unsigned __int64 i; // rcx

  v3 = a1[2];
  if ( a2 > a1[3] - v3 )
    return std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
             a1,
             a2,
             0LL,
             a2);
  v4 = (unsigned __int64)a1[3] < 8;
  v5 = v3 + a2;
  a1[2] = v3 + a2;
  v6 = (__int64)a1;
  if ( !v4 )
    v6 = *a1;
  v7 = (_WORD *)(v6 + 2 * v3);
  if ( a2 )
  {
    for ( i = a2; i; --i )
      *v7++ = 0;
  }
  *(_WORD *)(v6 + 2 * v5) = 0;
  return a1;
}
