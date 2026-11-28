/*
 * XREFs of ??1?$ComPtr@VCFileUpdateResult@@@WRL@Microsoft@@QEAA@XZ @ 0x180299274
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileUpdateResult_IFileUpdateResult_Windows::Storage::Provider::IFileUpdateRequest_____ptr64_&___ptr64_IShellItem_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1802991EB (_Microsoft--WRL--Details--MakeAndInitialize_CFileUpdateResult_IFileUpdateResult_Win_ea_1802991EB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileUpdateResult>::~ComPtr<CFileUpdateResult>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 16) + 16LL))(result + 16);
  }
  return result;
}
