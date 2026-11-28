/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18033839C
 * Callers:
 *     ??1?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180334E60 (--1-$CCoSimpleArray@V-$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??1CWaitForApplications@@QEAA@XZ @ 0x180335468 (--1CWaitForApplications@@QEAA@XZ.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18033B450 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ??_ECUpdateFilesResultArray@@UEAAPEAXI@Z @ 0x18033E6C0 (--_ECUpdateFilesResultArray@@UEAAPEAXI@Z.c)
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18033F56C (-Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@.c)
 *     ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1803412B0 (-UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIS.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180356570 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x1803B22B4 (--1ShellTargetingTracker@@UEAA@XZ.c)
 *     ?ShutdownServices@ShellTargetingTracker@@UEAAJPEAUIProfferService@@@Z @ 0x1803B2570 (-ShutdownServices@ShellTargetingTracker@@UEAAJPEAUIProfferService@@@Z.c)
 *     ??_GCExtensionList@@UEAAPEAXI@Z @ 0x180425120 (--_GCExtensionList@@UEAAPEAXI@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18042890C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll(
        CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *this)
{
  Microsoft::WRL::ComPtr<IExtensionListItem> *parray; // rcx
  unsigned __int64 v3; // rdi

  parray = this->_parray;
  if ( parray )
  {
    v3 = 0LL;
    if ( this->_celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_parray[v3++]);
      while ( v3 < this->_celem );
      parray = this->_parray;
    }
    CoTaskMemFree(parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
