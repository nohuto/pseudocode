/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ @ 0x180315308
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0 @ 0x18031B890 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x180315470 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180318290 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 */

void __fastcall CWaitForApplications::~CWaitForApplications(CWaitForApplications *this)
{
  unsigned int v2; // edx
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((char *)this + 32);
  v3 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      v5 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(
          (CWaitForApplications::WaitInfo *)(v5 + *(_QWORD *)this),
          v2);
        ++v4;
        v5 += 24LL;
      }
      while ( v4 < *((_QWORD *)this + 1) );
      v3 = *(void **)this;
    }
    CoTaskMemFree(v3);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
