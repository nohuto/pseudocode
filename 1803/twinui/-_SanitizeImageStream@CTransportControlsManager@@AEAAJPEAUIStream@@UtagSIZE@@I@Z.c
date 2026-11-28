/*
 * XREFs of ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1803AA128
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::InternalResumeRT @ 0x1803A6860 (shell--TaskScheduler--CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___--InternalR.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x1803AA06C (-_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800B2FAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x1803AA674 (-s_GetScaledSize@CTransportControlsManager@@CA-AUtagSIZE@@AEBU2@0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1803B060C (CoCreateInstanceWithRestrictedToken.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeImageStream(
        CTransportControlsManager *this,
        struct IStream *a2,
        struct tagSIZE a3,
        UINT a4)
{
  IStream *v6; // rdi
  int InstanceWithRestrictedToken; // ebx
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagSIZE ScaledSize; // rax
  BYTE *pInit; // [rsp+20h] [rbp-30h] BYREF
  struct tagSIZE v14; // [rsp+28h] [rbp-28h] BYREF
  _QWORD Parameter[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  struct tagSIZE v17; // [rsp+90h] [rbp+40h] BYREF
  UINT cbInit; // [rsp+98h] [rbp+48h] BYREF

  cbInit = a4;
  v17 = a3;
  v6 = 0LL;
  CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
  InstanceWithRestrictedToken = 0;
  v8 = (_QWORD *)((char *)this + 128);
  if ( !*((_QWORD *)this + 16) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
    InstanceWithRestrictedToken = CoCreateInstanceWithRestrictedToken(v10, v9, (char *)this + 128);
  }
  if ( InstanceWithRestrictedToken >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    InstanceWithRestrictedToken = ((__int64 (__fastcall *)(struct IStream *, __int64 *))a2->Clone)(a2, &v16);
    if ( InstanceWithRestrictedToken >= 0 )
    {
      InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagSIZE *))(*(_QWORD *)*v8 + 32LL))(
                                      *v8,
                                      v16,
                                      &v14);
      if ( InstanceWithRestrictedToken >= 0 )
      {
        ScaledSize = CTransportControlsManager::s_GetScaledSize(&v14, &v17);
        InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, struct tagSIZE))(*(_QWORD *)*v8 + 40LL))(
                                        *v8,
                                        ScaledSize);
        if ( InstanceWithRestrictedToken >= 0 )
        {
          InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, BYTE **, UINT *))(*(_QWORD *)*v8 + 64LL))(
                                          *v8,
                                          &pInit,
                                          &cbInit);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( InstanceWithRestrictedToken >= 0 )
          {
            v6 = SHCreateMemStream(pInit, cbInit);
            InstanceWithRestrictedToken = v6 == 0LL ? 0x8007000E : 0;
            CoTaskMemFree(pInit);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  if ( !PostMessageW(*(HWND *)this, 0x407u, 0LL, (LPARAM)v6) && v6 )
    ((void (__fastcall *)(IStream *))v6->Release)(v6);
  if ( InstanceWithRestrictedToken < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids,
      InstanceWithRestrictedToken);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)InstanceWithRestrictedToken;
}
