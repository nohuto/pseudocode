/*
 * XREFs of ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18001A5D8
 * Callers:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18001A548 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18001A65C (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001A698 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18004BDA0 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800CA130 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

struct FILECLASSENTRY *__fastcall _LookupForSet(const unsigned __int8 *a1)
{
  _QWORD *v2; // rax
  CByteHashTable *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rax
  unsigned __int8 *v7; // [rsp+30h] [rbp-88h]
  _QWORD v8[2]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int8 Src[48]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+80h] [rbp-38h] BYREF

  v8[0] = 0LL;
  if ( EnsureFileClassTables() )
  {
    v2 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( (int)CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v2, a1, v8) < 0 )
    {
      memset_0(Src, 0, 0x48uLL);
      `vector constructor iterator'(
        v10,
        8uLL,
        3uLL,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
      v4 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&a1[2 * v5] );
      if ( (int)CByteHashTable::_AddUpdateItem(v4, 1, a1, 2 * (int)v5 + 2, Src, 0x48u, v7, 0) >= 0 )
      {
        v6 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v6, a1, v8);
      }
    }
  }
  return (struct FILECLASSENTRY *)v8[0];
}
