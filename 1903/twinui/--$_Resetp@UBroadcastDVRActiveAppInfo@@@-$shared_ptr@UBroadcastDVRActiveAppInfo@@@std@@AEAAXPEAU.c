/*
 * XREFs of ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180052D14
 * Callers:
 *     ??$?0$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@$$QEAU?$pair@$$T$$T@1@PEAPEAX@Z @ 0x180052A7C (--$-0$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180052C5C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180182FB0 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(
        std::shared_ptr<BroadcastDVRActiveAppInfo> *this,
        BroadcastDVRActiveAppInfo *_Px)
{
  std::_Ref_count_base *v3; // rax
  std::_Ref_count_base *v4; // rbx
  std::_Ref_count_base *Rep; // rcx

  try
  {
    v3 = (std::_Ref_count_base *)operator new(0x18uLL);
    v4 = v3;
    if ( v3 )
    {
      v3->_Uses = 1;
      v3->_Weaks = 1;
      v3->__vftable = (std::_Ref_count_base_vtbl *)std::_Ref_count<BroadcastDVRActiveAppInfo>::`vftable';
      v3[1].__vftable = 0LL;
    }
    Rep = this->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    this->_Rep = v4;
    this->_Ptr = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
}
