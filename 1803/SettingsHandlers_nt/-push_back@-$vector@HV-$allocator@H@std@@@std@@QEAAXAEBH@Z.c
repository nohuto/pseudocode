/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180047E80
 * Callers:
 *     ?GetPayloadTypesToInstall@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@CAX_N00AEAV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@Z @ 0x180041D04 (-GetPayloadTypesToInstall@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@CAX_N00AEAV.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802008A0 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802009E4 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 *     std::for_each_int_const_____ptr64__lambda_88b0b1932d8b6c6359d273f1e28a34e7___ @ 0x180206110 (std--for_each_int_const_____ptr64__lambda_88b0b1932d8b6c6359d273f1e28a34e7___.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180206C88 (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 * Callees:
 *     ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x180113FB0 (-_Reserve@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<int>::push_back(__int64 *a1, unsigned int *a2)
{
  unsigned int *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 result; // rax

  v4 = (unsigned int *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 2;
    if ( v4 == (unsigned int *)a1[2] )
    {
      std::vector<enum PayloadType>::_Reserve(a1);
      v6 = *a1;
      v4 = (unsigned int *)a1[1];
    }
    result = *(unsigned int *)(v6 + 4 * v7);
  }
  else
  {
    if ( v4 == (unsigned int *)a1[2] )
    {
      std::vector<enum PayloadType>::_Reserve(a1);
      v4 = (unsigned int *)a1[1];
    }
    result = *a2;
  }
  *v4 = result;
  a1[1] += 4LL;
  return result;
}
