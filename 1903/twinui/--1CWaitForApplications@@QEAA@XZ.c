/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ @ 0x180335468
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0 @ 0x18033B884 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x18033561C (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18033839C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 */

void __fastcall CWaitForApplications::~CWaitForApplications(CWaitForApplications *this)
{
  unsigned int v2; // edx
  CWaitForApplications::WaitInfo *parray; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&this->_sarrayViewsToRelease);
  parray = this->_sarrayWaitInfos._parray;
  if ( this->_sarrayWaitInfos._parray )
  {
    v4 = 0LL;
    if ( this->_sarrayWaitInfos._celem )
    {
      v5 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(&this->_sarrayWaitInfos._parray[v5], v2);
        ++v4;
        ++v5;
      }
      while ( v4 < this->_sarrayWaitInfos._celem );
      parray = this->_sarrayWaitInfos._parray;
    }
    CoTaskMemFree(parray);
    this->_sarrayWaitInfos._parray = 0LL;
  }
  this->_sarrayWaitInfos._celem = 0LL;
  this->_sarrayWaitInfos._celemCapacity = 0LL;
}
