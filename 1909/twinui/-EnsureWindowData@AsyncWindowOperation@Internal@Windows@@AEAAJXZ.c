/*
 * XREFs of ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800A3354
 * Callers:
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A328C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800A3A40 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z @ 0x1800A33E0 (--$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptio.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::EnsureWindowData(
        Windows::Internal::AsyncWindowOperation *this)
{
  char *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 2) )
  {
    v2 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
                   &v7,
                   this,
                   (char *)this + 8,
                   (char *)this + 24);
    v3 = 0LL;
    if ( &v8 != v2 )
    {
      v3 = *(_QWORD *)v2;
      *(_QWORD *)v2 = 0LL;
    }
    v4 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v3;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v5 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return *((_QWORD *)this + 2) == 0LL ? 0x8007000E : 0;
}
