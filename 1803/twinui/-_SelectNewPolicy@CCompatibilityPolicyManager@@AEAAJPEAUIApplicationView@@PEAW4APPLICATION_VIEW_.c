/*
 * XREFs of ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18001BC80
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18001BE64 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180005D00 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_SelectNewPolicy(
        CCompatibilityPolicyManager *this,
        struct IApplicationView *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  __int64 v6; // rbx
  int WorkAreaBasedPolicy; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v11; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IImmersiveApplication *v14; // [rsp+48h] [rbp+28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF
  struct IApplicationView *v16; // [rsp+58h] [rbp+38h] BYREF

  *(_DWORD *)a3 = 0;
  v16 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
         &v15) >= 0 )
  {
    v14 = 0LL;
    v6 = v15;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    WorkAreaBasedPolicy = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v6 + 24LL))(
                            v6,
                            &v14);
    v8 = WorkAreaBasedPolicy;
    if ( WorkAreaBasedPolicy < 0 )
    {
      v11 = 263LL;
      goto LABEL_13;
    }
    v9 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v14 + 328LL))(v14, 4LL);
    *(_DWORD *)a3 = 0;
    if ( !v9 )
    {
      if ( (*(unsigned int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v14 + 328LL))(v14, 3LL) )
      {
        WorkAreaBasedPolicy = CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(this, v14, a3);
        v8 = WorkAreaBasedPolicy;
        if ( WorkAreaBasedPolicy < 0 )
        {
          v11 = 272LL;
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
            (const char *)(unsigned int)WorkAreaBasedPolicy,
            savedregs);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
          goto LABEL_9;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  v8 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v8;
}
