/*
 * XREFs of ?push_back@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUCInBoxATRegListItem@DataModel@SystemSettings@@@Z @ 0x1800C2DBC
 * Callers:
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C232C (-MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0CInBoxATRegListItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z @ 0x1800C12EC (--0CInBoxATRegListItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z.c)
 *     ?_Reserve@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800C2BA4 (-_Reserve@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListI.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CInBoxATRegListItem *__fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::push_back(
        __int64 *a1,
        const struct SystemSettings::DataModel::CInBoxATRegListItem *a2)
{
  SystemSettings::DataModel::CInBoxATRegListItem *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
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
    result = SystemSettings::DataModel::CInBoxATRegListItem::CInBoxATRegListItem(
               v4,
               (const struct SystemSettings::DataModel::CInBoxATRegListItem *)(v6 + 40 * v7));
  }
  else
  {
    if ( v4 == (SystemSettings::DataModel::CInBoxATRegListItem *)a1[2] )
    {
      std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reserve(a1);
      v4 = (SystemSettings::DataModel::CInBoxATRegListItem *)a1[1];
    }
    result = SystemSettings::DataModel::CInBoxATRegListItem::CInBoxATRegListItem(v4, a2);
  }
  a1[1] += 40LL;
  return result;
}
