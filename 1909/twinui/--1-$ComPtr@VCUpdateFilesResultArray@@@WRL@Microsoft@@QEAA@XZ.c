/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18033CDE8
 * Callers:
 *     _Microsoft::WRL::Details::Make_CUpdateFilesResultArray_IObjectArray___CCoSimpleArray_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback_________::_1_::dtor$0 @ 0x18033B9CC (_Microsoft--WRL--Details--Make_CUpdateFilesResultArray_IObjectArray___CCoSimpleArray_Microsoft--.c)
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$2 @ 0x18033E881 (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(a1);
}
