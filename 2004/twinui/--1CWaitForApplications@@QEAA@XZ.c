/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ @ 0x1803039F4
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0 @ 0x18030AEFD (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x180303BE0 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180307270 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

void __fastcall CWaitForApplications::~CWaitForApplications(CWaitForApplications *this)
{
  unsigned int v2; // edx
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  CTSimpleArray<Microsoft::WRL::ComPtr<IContractRegistrationInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>>::RemoveAll((char *)this + 32);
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
