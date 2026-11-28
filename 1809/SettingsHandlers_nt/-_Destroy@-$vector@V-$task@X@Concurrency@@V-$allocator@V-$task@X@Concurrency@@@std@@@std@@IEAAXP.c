/*
 * XREFs of ?_Destroy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAXPEAV?$task@X@Concurrency@@0@Z @ 0x18015DD48
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180055B88 (-DeleteUserDictionary@@YAJXZ.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180156BC0 (-SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180159100 (-SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<Concurrency::task<void>>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  std::_Ref_count_base *v5; // rcx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *(std::_Ref_count_base **)(v4 + 8);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      v4 += 16LL;
    }
    while ( v4 != a3 );
  }
}
