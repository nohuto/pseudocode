/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18033DC08
 * Callers:
 *     _Microsoft::WRL::Details::Make_CUpdateFilesResultArray_IObjectArray___CCoSimpleArray_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback_________::_1_::dtor$0 @ 0x18033C7EC (_Microsoft--WRL--Details--Make_CUpdateFilesResultArray_IObjectArray___CCoSimpleArray_Microsoft--.c)
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$2 @ 0x18033F6C1 (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(
        Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *this)
{
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(this);
}
