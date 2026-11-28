/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C3380
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803662E0 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800ADFB0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AE3A4 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x1803E39E0 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803FD118 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *v2; // rcx
  char v3; // r12
  bool v4; // r15
  char v5; // r14
  struct IUnknown *v6; // rbx
  bool IsLegacySnappedApp; // si
  struct IImmersiveApplication **v8; // r8
  struct IImmersiveApplication *v9; // rdx
  IUnknown *v10; // r8
  __int64 v11; // rbx
  HRESULT AgileReference; // esi
  IAgileReference *v13; // rdx
  IAgileReference *v14; // r8
  _QWORD *v15; // rcx
  __int64 v16; // rbx
  IAgileReference *v17; // rax
  HRESULT v18; // esi
  IUnknown *v19; // r8
  IAgileReference *v20; // rdx
  __int64 v21; // rcx
  IUnknown *v22; // rbx
  unsigned int v23; // eax
  int v24; // ebx
  __int64 v25; // rbx
  IAgileReference *v26; // rax
  HRESULT v27; // esi
  IAgileReference *v28; // rdx
  __int64 v29; // rcx
  IAgileReference_vtbl *v30; // rax
  void *v31; // rcx
  __int64 v32; // rax
  HWND v33; // rcx
  IAgileReference **v34; // [rsp+28h] [rbp-39h]
  IAgileReference *ppAgileReference; // [rsp+38h] [rbp-29h] BYREF
  IUnknown *pUnk; // [rsp+40h] [rbp-21h] BYREF
  int v37; // [rsp+48h] [rbp-19h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-11h] BYREF
  _QWORD Parameter[3]; // [rsp+60h] [rbp-1h] BYREF
  IAgileReference *v40[2]; // [rsp+78h] [rbp+17h] BYREF

  pv[1] = (LPVOID)-2LL;
  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v37 = 1;
  v6 = (struct IUnknown *)*((_QWORD *)this + 34);
  IsLegacySnappedApp = 1;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
  if ( (int)CallerIdentity::FindApplication(v6, (HWND)&pUnk, v8) >= 0 )
    IsLegacySnappedApp = ImmersiveApplicationLayout::IsLegacySnappedApp((ImmersiveApplicationLayout *)pUnk, v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
  if ( !IsLegacySnappedApp )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    if ( (int)CoreQueryWindowService(
                *((_QWORD *)this + 33),
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &pUnk) >= 0 )
    {
      v10 = (IUnknown *)*((_QWORD *)this + 11);
      if ( v10 )
      {
        v11 = *((_QWORD *)this + 30);
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_27048c11_da95_4883_be94_382d87315c9e,
                           v10,
                           &ppAgileReference);
        v13 = ppAgileReference;
        v14 = 0LL;
        ppAgileReference = 0LL;
        v15 = *(_QWORD **)(v11 + 40);
        *(_QWORD *)(v11 + 40) = v13;
        if ( v15 )
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v15 + 16LL))(v15, *v15, 0LL);
          v14 = ppAgileReference;
        }
        if ( v14 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v14->Release)(v14);
        }
        if ( AgileReference < 0 )
          goto LABEL_43;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11));
      }
      v3 = 1;
      v16 = *((_QWORD *)this + 30);
      v17 = 0LL;
      ppAgileReference = 0LL;
      v18 = 0;
      v19 = pUnk;
      if ( pUnk )
      {
        v18 = RoGetAgileReference(
                AGILEREFERENCE_DEFAULT,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                pUnk,
                &ppAgileReference);
        v17 = ppAgileReference;
      }
      v20 = 0LL;
      ppAgileReference = 0LL;
      v21 = *(_QWORD *)(v16 + 32);
      *(_QWORD *)(v16 + 32) = v17;
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        v20 = ppAgileReference;
      }
      if ( v20 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v20->Release)(v20);
      }
      if ( v18 >= 0 )
      {
        if ( *(_QWORD *)(*((_QWORD *)this + 30) + 40LL) )
        {
          v4 = 1;
        }
        else
        {
          ppAgileReference = 0LL;
          pv[0] = 0LL;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            v34 = v40;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectCharm_PrintSourceEvaluate_Start,
              v19,
              1LL);
          }
          v22 = pUnk;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
          v23 = ((__int64 (__fastcall *)(IUnknown *, __int64, IAgileReference **, LPVOID *, IAgileReference **))v22->__vftable[1].AddRef)(
                  v22,
                  500LL,
                  &ppAgileReference,
                  pv,
                  v34);
          v24 = v23;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            McTemplateU0q_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectCharm_PrintSourceEvaluate_Stop,
              v23);
          if ( v24 == -2147417835 )
          {
            v5 = 1;
          }
          else if ( v24 >= 0 )
          {
            if ( g_msContractDelay )
              Sleep(g_msContractDelay);
            if ( ((int (__fastcall *)(IAgileReference *))ppAgileReference->__vftable[1].QueryInterface)(ppAgileReference) >= 0 )
            {
              v25 = *((_QWORD *)this + 30);
              v26 = 0LL;
              v40[0] = 0LL;
              v27 = 0;
              if ( ppAgileReference )
              {
                v27 = RoGetAgileReference(
                        AGILEREFERENCE_DEFAULT,
                        &GUID_27048c11_da95_4883_be94_382d87315c9e,
                        ppAgileReference,
                        v40);
                v26 = v40[0];
              }
              v28 = 0LL;
              v40[0] = 0LL;
              v29 = *(_QWORD *)(v25 + 40);
              *(_QWORD *)(v25 + 40) = v26;
              if ( v29 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                v28 = v40[0];
              }
              if ( v28 )
              {
                v40[0] = 0LL;
                ((void (__fastcall *)(IAgileReference *))v28->Release)(v28);
              }
              v30 = ppAgileReference->__vftable;
              if ( v27 < 0 )
              {
                ((void (*)(void))v30[1].AddRef)();
              }
              else
              {
                ((void (__fastcall *)(IAgileReference *, int *))v30[2].Resolve)(ppAgileReference, &v37);
                v4 = v37 != 0;
              }
            }
          }
          v31 = pv[0];
          pv[0] = 0LL;
          CoTaskMemFree(v31);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
        }
      }
    }
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 39);
  pv[0] = (char *)this + 312;
  *((_BYTE *)this + 208) = 1;
  **((_BYTE **)this + 30) = v3;
  *(_BYTE *)(*((_QWORD *)this + 30) + 1LL) = v4;
  *(_BYTE *)(*((_QWORD *)this + 30) + 2LL) = v5;
  *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) = v37;
  v32 = *((_QWORD *)this + 30);
  v33 = *(HWND *)(v32 + 24);
  if ( v33 )
  {
    PostMessageW(v33, 0x414u, 0LL, 0LL);
    v32 = *((_QWORD *)this + 30);
  }
  if ( *(_BYTE *)v32 )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 29);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)pv);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
