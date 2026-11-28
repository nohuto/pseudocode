/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800621F0
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x180310100 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180095E1C (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800B2FAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1803B16FC (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *v2; // rcx
  struct IUnknown *v3; // rcx
  char v4; // r15
  bool v5; // r14
  char v6; // si
  HWND v7; // rdx
  enum AgileReferenceOptions v8; // edx
  struct IUnknown *v9; // r9
  struct IUnknown *v10; // rbx
  int v11; // eax
  int v12; // ebx
  enum AgileReferenceOptions v13; // edx
  bool v14; // sf
  IUnknown_vtbl *v15; // rax
  char *v16; // rax
  __int64 v17; // rax
  HWND v18; // rcx
  _BYTE Parameter[40]; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+90h] [rbp+38h] BYREF
  struct IUnknown *v21; // [rsp+98h] [rbp+40h] BYREF
  struct IUnknown *v22; // [rsp+A0h] [rbp+48h] BYREF
  char v23; // [rsp+A8h] [rbp+50h] BYREF

  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  v3 = (struct IUnknown *)*((_QWORD *)this + 34);
  v4 = 0;
  v5 = 0;
  v20 = 1;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(v3, v7) )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    if ( (int)CoreQueryWindowService(
                *((_QWORD *)this + 33),
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &v22) >= 0 )
    {
      v9 = (struct IUnknown *)*((_QWORD *)this + 11);
      if ( !v9 )
        goto LABEL_8;
      if ( (int)AgileGitPtr::Initialize(
                  (AgileGitPtr *)(*((_QWORD *)this + 30) + 40LL),
                  v8,
                  &GUID_27048c11_da95_4883_be94_382d87315c9e,
                  v9) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11));
LABEL_8:
        v4 = 1;
        if ( (int)AgileGitPtr::Initialize(
                    (AgileGitPtr *)(*((_QWORD *)this + 30) + 32LL),
                    v8,
                    &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                    v22) >= 0 )
        {
          if ( *(_QWORD *)(*((_QWORD *)this + 30) + 40LL) )
          {
            v5 = 1;
          }
          else
          {
            v21 = 0LL;
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v23);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McTemplateU0(
                (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectCharm_PrintSourceEvaluate_Start);
            v10 = v22;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, struct IUnknown **, char *))v10->__vftable[1].AddRef)(
                    v10,
                    500LL,
                    &v21,
                    &v23);
            v12 = v11;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McTemplateU0q(
                (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectCharm_PrintSourceEvaluate_Stop,
                v11);
            if ( v12 == -2147417835 )
            {
              v6 = 1;
            }
            else
            {
              v6 = 0;
              if ( v12 >= 0 )
              {
                if ( g_msContractDelay )
                  Sleep(g_msContractDelay);
                if ( ((int (__fastcall *)(struct IUnknown *))v21->__vftable[1].AddRef)(v21) >= 0 )
                {
                  v14 = (int)AgileGitPtr::Initialize(
                               (AgileGitPtr *)(*((_QWORD *)this + 30) + 40LL),
                               v13,
                               &GUID_27048c11_da95_4883_be94_382d87315c9e,
                               v21) < 0;
                  v15 = v21->__vftable;
                  if ( v14 )
                  {
                    ((void (*)(void))v15[1].Release)();
                  }
                  else
                  {
                    ((void (__fastcall *)(struct IUnknown *, int *))v15[3].Release)(v21, &v20);
                    v5 = v20 != 0;
                  }
                }
              }
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v21, (RTL_SRWLOCK *)this + 39);
  v16 = (char *)*((_QWORD *)this + 30);
  *((_BYTE *)this + 208) = 1;
  *v16 = v4;
  *(_BYTE *)(*((_QWORD *)this + 30) + 1LL) = v5;
  *(_BYTE *)(*((_QWORD *)this + 30) + 2LL) = v6;
  *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) = v20;
  v17 = *((_QWORD *)this + 30);
  v18 = *(HWND *)(v17 + 24);
  if ( v18 )
  {
    PostMessageW(v18, 0x414u, 0LL, 0LL);
    v17 = *((_QWORD *)this + 30);
  }
  if ( *(_BYTE *)v17 )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 29);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v21);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
