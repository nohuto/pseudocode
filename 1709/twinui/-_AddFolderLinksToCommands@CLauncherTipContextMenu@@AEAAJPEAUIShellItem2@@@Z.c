/*
 * XREFs of ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x1802C4828
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CA70C (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x1802C20EC (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802C2B1C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802C48FC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_AddFolderLinksToCommands(
        CLauncherTipContextMenu *this,
        IShellItem2 *psiFolder)
{
  unsigned int hr; // ebx
  IShellItem2 *ptr; // rbx
  IEnumShellItems *penum; // rcx
  CShallowContainerIterator itemIterator; // [rsp+20h] [rbp-20h] BYREF
  unsigned int dwChildAttributes; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiChild; // [rsp+68h] [rbp+28h] BYREF

  CShallowContainerIterator::CShallowContainerIterator(&itemIterator, psiFolder, 0x40u);
  hr = itemIterator._hr;
  if ( itemIterator._hr >= 0 )
  {
    spsiChild.ptr_ = 0LL;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiChild);
      if ( !CShallowContainerIterator::Next(&itemIterator, &spsiChild.ptr_) )
        break;
      ptr = spsiChild.ptr_;
      if ( spsiChild.ptr_->GetAttributes(spsiChild.ptr_, 0x10000u, &dwChildAttributes) >= 0
        && (dwChildAttributes & 0x10000) != 0 )
      {
        CLauncherTipContextMenu::_AddLinkToCommands(this, ptr);
      }
      if ( this->_fTasksCancelled )
      {
        hr = -2147467260;
        break;
      }
      hr = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiChild);
  }
  penum = itemIterator._penum;
  itemIterator._penum = 0LL;
  if ( penum )
    penum->Release(penum);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&itemIterator._psiContainer);
  return hr;
}
