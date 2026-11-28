/*
 * XREFs of ??$_Lbound@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x18012EE00
 * Callers:
 *     ??A?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@QEAAAEAJAEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x18012EDA8 (--A-$map@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$pair@VDataModelType@D.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@2@@Z @ 0x180203080 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Lbound<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>(
        __int64 *a1,
        unsigned __int8 *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rcx
  unsigned __int8 v4; // r9

  v2 = (__int64 *)*a1;
  v3 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v3 + 25) )
  {
    v4 = *a2;
    do
    {
      if ( *((_BYTE *)v3 + 32) < v4 || *((_BYTE *)v3 + 32) <= v4 && (unsigned __int64)v3[5] < *((_QWORD *)a2 + 1) )
      {
        v3 = (__int64 *)v3[2];
      }
      else
      {
        v2 = v3;
        v3 = (__int64 *)*v3;
      }
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
  return v2;
}
