/*
 * XREFs of ?push_back@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUCInBoxATRegListItem@DataModel@SystemSettings@@@Z @ 0x18007CBE4
 * Callers:
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007BEA8 (-MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x18007BF18 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reserve@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18007CD4C (-_Reserve@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListI.c)
 */

char __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::push_back(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  char v5; // al
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  char result; // al

  v2 = a1[1];
  v3 = a2;
  if ( a2 >= v2 || (v5 = 1, *a1 > a2) )
    v5 = 0;
  if ( v5 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - v6) / 40;
    if ( v2 == a1[2] )
    {
      std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reserve(a1);
      v6 = *a1;
      v2 = a1[1];
    }
    v3 = v6 + 40 * v7;
  }
  else if ( v2 == a1[2] )
  {
    ((void (*)(void))std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reserve)();
    v2 = a1[1];
  }
  *(_QWORD *)(v2 + 24) = 7LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_WORD *)v2 = 0;
  std::wstring::assign((void **)v2, (void **)v3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_DWORD *)(v2 + 32) = *(_DWORD *)(v3 + 32);
  result = *(_BYTE *)(v3 + 36);
  *(_BYTE *)(v2 + 36) = result;
  a1[1] += 40LL;
  return result;
}
