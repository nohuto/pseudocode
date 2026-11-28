/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B50DC
 * Callers:
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$2 @ 0x1802B6C2E (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(a1);
}
