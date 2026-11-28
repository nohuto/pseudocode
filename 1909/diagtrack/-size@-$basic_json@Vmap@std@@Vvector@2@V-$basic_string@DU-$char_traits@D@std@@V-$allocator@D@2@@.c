/*
 * XREFs of ?size@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA_KXZ @ 0x1800B4A68
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x1800A19B0 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 *     ?erase@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX_K@Z @ 0x1800B2628 (-erase@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800E7200 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::size(
        __int64 a1)
{
  switch ( *(_BYTE *)a1 )
  {
    case 0:
      return 0LL;
    case 1:
      return *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    case 2:
      return (__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) - **(_QWORD **)(a1 + 8)) >> 4;
  }
  return 1LL;
}
