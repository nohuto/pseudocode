/*
 * XREFs of ?push_back@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUCInBoxATRegListItem@DataModel@SystemSettings@@@Z @ 0x1800CDA00
 * Callers:
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x1800344A4 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CCDAC (-MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0CInBoxATRegListItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z @ 0x1800CB944 (--0CInBoxATRegListItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z.c)
 *     ?_Reserve@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800CD7A8 (-_Reserve@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListI.c)
 */

SystemSettings::DataModel::CInBoxATRegListItem *__fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::push_back(
        __int64 *a1,
        const struct SystemSettings::DataModel::CInBoxATRegListItem *a2)
{
  SystemSettings::DataModel::CInBoxATRegListItem *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  const struct SystemSettings::DataModel::CInBoxATRegListItem *v8; // rdx
  SystemSettings::DataModel::CInBoxATRegListItem *result; // rax

  v4 = (SystemSettings::DataModel::CInBoxATRegListItem *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 40;
    if ( v4 == (SystemSettings::DataModel::CInBoxATRegListItem *)a1[2] )
    {
      std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reserve(a1);
      v6 = *a1;
      v4 = (SystemSettings::DataModel::CInBoxATRegListItem *)a1[1];
    }
    v8 = (const struct SystemSettings::DataModel::CInBoxATRegListItem *)(v6 + 40 * v7);
  }
  else
  {
    if ( v4 == (SystemSettings::DataModel::CInBoxATRegListItem *)a1[2] )
    {
      std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reserve(a1);
      v4 = (SystemSettings::DataModel::CInBoxATRegListItem *)a1[1];
    }
    v8 = a2;
  }
  result = SystemSettings::DataModel::CInBoxATRegListItem::CInBoxATRegListItem(v4, v8);
  a1[1] += 40LL;
  return result;
}
