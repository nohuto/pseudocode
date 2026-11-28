/*
 * XREFs of ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x1801F77FC
 * Callers:
 *     ?OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F7400 (-OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1801F8F48 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::RegisterForRawInput(CSoftLandingExperienceManager *this, char a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  LPVOID v7; // rbx
  _QWORD *v8; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = ppv;
    v8 = (_QWORD *)((char *)this + 384);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
    v4 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           (char *)this + 384);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( !a2 || *((_DWORD *)this + 94) )
      {
        if ( *((_DWORD *)this + 94) )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 32LL))(*v8);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 664LL;
            goto LABEL_12;
          }
          *((_DWORD *)this + 94) = 0;
        }
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, CSoftLandingExperienceManager *, __int64))(*(_QWORD *)*v8 + 24LL))(
               *v8,
               this,
               15LL);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 660LL;
          goto LABEL_12;
        }
      }
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 656LL;
  }
  else
  {
    v6 = 655LL;
  }
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  return v5;
}
