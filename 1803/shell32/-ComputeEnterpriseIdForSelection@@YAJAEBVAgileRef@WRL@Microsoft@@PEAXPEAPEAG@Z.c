/*
 * XREFs of ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x18021B660
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de96daa4e00ebfe4e9b1ace15f06c625___::Run @ 0x18021CF40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de96daa4e00ebfe4e9b1ace15f06c625___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18021CAB0 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall ComputeEnterpriseIdForSelection(
        const struct Microsoft::WRL::AgileRef *a1,
        void *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // r9
  struct IShellItem *v6; // rcx
  int EnterpriseId; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IShellItem *v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  v5 = *(_QWORD *)a1;
  v6 = 0LL;
  v11 = 0LL;
  if ( v5 )
  {
    EnterpriseId = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v5 + 24LL))(
                     v5,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v11);
    v8 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      v9 = 892LL;
      goto LABEL_7;
    }
    v6 = v11;
  }
  EnterpriseId = IShellItem_GetEnterpriseId(v6, a3);
  v8 = EnterpriseId;
  if ( EnterpriseId >= 0 )
  {
    v8 = 0;
    goto LABEL_9;
  }
  v9 = 893LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
    (const char *)(unsigned int)EnterpriseId);
LABEL_9:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  SetEvent(a2);
  return v8;
}
