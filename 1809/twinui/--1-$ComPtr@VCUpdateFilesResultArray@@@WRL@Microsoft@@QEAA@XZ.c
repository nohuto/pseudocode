/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18031DCA0
 * Callers:
 *     _Microsoft::WRL::Details::Make_CUpdateFilesResultArray_IObjectArray_____ptr64_CCoSimpleArray_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__________ptr64__::_1_::dtor$0 @ 0x18031C824 (_Microsoft--WRL--Details--Make_CUpdateFilesResultArray_IObjectArray_____ptr64_CCoSimpleArray_Mic.c)
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$2 @ 0x18031F882 (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(a1);
}
