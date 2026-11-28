/*
 * XREFs of ConnectToTaskScheduler @ 0x1804BAD70
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1804BAB58 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConnectToTaskScheduler(ITaskService **ppTaskService)
{
  HRESULT Instance_0; // ebx
  ITaskService_vtbl *v3; // rax
  HRESULT (__fastcall *Connect)(ITaskService *, tagVARIANT, tagVARIANT, tagVARIANT, tagVARIANT); // rax
  ITaskService *ptr; // rax
  $994085D120EB6AE85EC00A1551F6C780 v7; // [rsp+30h] [rbp-29h] BYREF
  IRecordInfo *pRecInfo; // [rsp+40h] [rbp-19h]
  $994085D120EB6AE85EC00A1551F6C780 v9; // [rsp+50h] [rbp-9h] BYREF
  IRecordInfo *v10; // [rsp+60h] [rbp+7h]
  tagVARIANT v11; // [rsp+70h] [rbp+17h] BYREF
  tagVARIANT v12; // [rsp+90h] [rbp+37h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> spTaskService; // [rsp+C0h] [rbp+67h] BYREF

  *ppTaskService = 0LL;
  spTaskService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&spTaskService);
  Instance_0 = CoCreateInstance_0(
                 &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
                 0LL,
                 1u,
                 &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
                 (LPVOID *)&spTaskService.ptr_);
  if ( Instance_0 >= 0 )
  {
    pRecInfo = c_varEmpty.pRecInfo;
    v3 = spTaskService.ptr_->__vftable;
    v7 = c_varEmpty.0;
    v9 = c_varEmpty.0;
    Connect = v3->Connect;
    v10 = c_varEmpty.pRecInfo;
    v11 = c_varEmpty;
    v12 = c_varEmpty;
    Instance_0 = ((__int64 (__fastcall *)(ITaskService *, tagVARIANT *, tagVARIANT *, $994085D120EB6AE85EC00A1551F6C780 *, $994085D120EB6AE85EC00A1551F6C780 *))Connect)(
                   spTaskService.ptr_,
                   &v12,
                   &v11,
                   &v9,
                   &v7);
    if ( Instance_0 >= 0 )
    {
      ptr = spTaskService.ptr_;
      spTaskService.ptr_ = 0LL;
      *ppTaskService = ptr;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&spTaskService);
  return (unsigned int)Instance_0;
}
