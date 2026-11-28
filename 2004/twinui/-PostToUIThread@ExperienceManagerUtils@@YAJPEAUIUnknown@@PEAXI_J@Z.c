/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18003B6B8
 * Callers:
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x18009C414 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     _lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_::_lambda_invoker_cdecl_ @ 0x18009DB70 (_lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_--_lambda_invoker_cdecl_.c)
 *     _lambda_58955a987af6052fc092d1eb98056889_::_lambda_invoker_cdecl_ @ 0x1801E9D20 (_lambda_58955a987af6052fc092d1eb98056889_--_lambda_invoker_cdecl_.c)
 *     ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180202400 (-OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperie.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        ExperienceManagerUtils *this,
        struct IUnknown *a2,
        void *a3,
        __int64 a4)
{
  unsigned int v5; // esi
  HRESULT Instance; // eax
  unsigned __int32 v8; // ebx
  LPVOID v9; // rbx
  int v10; // eax
  __int64 v12; // rdx
  int ppv; // [rsp+20h] [rbp-28h]
  LPVOID v14[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ExperienceManagerUtils *v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = this;
  v14[1] = (LPVOID)-2LL;
  v5 = (unsigned int)a3;
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v14);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               v14);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    goto LABEL_6;
  }
  v16 = 0LL;
  v9 = v14[0];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)v9 + 24LL))(
          v9,
          &IID_IImmersiveWindowMessageService,
          &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
          &v16);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 252LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v10,
      ppv);
    goto LABEL_5;
  }
  v10 = (*(__int64 (__fastcall **)(ExperienceManagerUtils *, _QWORD, struct IUnknown *, __int64))(*(_QWORD *)v16 + 48LL))(
          v16,
          v5,
          a2,
          a4);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 253LL;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v14);
  return v8;
}
