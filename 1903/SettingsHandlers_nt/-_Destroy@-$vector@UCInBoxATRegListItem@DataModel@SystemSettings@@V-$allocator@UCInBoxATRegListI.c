/*
 * XREFs of ?_Destroy@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@0@Z @ 0x1800E9B10
 * Callers:
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x180044388 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Destroy(
        __int64 a1,
        void **a2,
        void **a3)
{
  void **v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::_Tidy(v4, 1, 0LL);
      v4 += 5;
    }
    while ( v4 != a3 );
  }
  return result;
}
