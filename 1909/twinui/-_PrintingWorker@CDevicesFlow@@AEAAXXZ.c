/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C7EF8
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x180391720 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AA6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012B9DC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x18041CC48 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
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
  __int64 v10; // r8
  struct IUnknown *v11; // rbx
  unsigned int v12; // eax
  int v13; // ebx
  enum AgileReferenceOptions v14; // edx
  bool v15; // sf
  IUnknown_vtbl *v16; // rax
  char *v17; // rax
  __int64 v18; // rax
  HWND v19; // rcx
  _BYTE Parameter[40]; // [rsp+30h] [rbp-28h] BYREF
  int v21; // [rsp+90h] [rbp+38h] BYREF
  struct IUnknown *v22; // [rsp+98h] [rbp+40h] BYREF
  struct IUnknown *v23; // [rsp+A0h] [rbp+48h] BYREF
  void *v24; // [rsp+A8h] [rbp+50h] BYREF

  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  v3 = (struct IUnknown *)*((_QWORD *)this + 34);
  v4 = 0;
  v5 = 0;
  v21 = 1;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(v3, v7) )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    if ( (int)CoreQueryWindowService(
                *((_QWORD *)this + 33),
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &v23) >= 0 )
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
                    v23) >= 0 )
        {
          if ( *(_QWORD *)(*((_QWORD *)this + 30) + 40LL) )
          {
            v5 = 1;
          }
          else
          {
            v22 = 0LL;
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v24);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McTemplateU0(
                (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectCharm_PrintSourceEvaluate_Start,
                v10);
            v11 = v23;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, struct IUnknown **, void **))v11->__vftable[1].AddRef)(
                    v11,
                    500LL,
                    &v22,
                    &v24);
            v13 = v12;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McTemplateU0q(
                (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectCharm_PrintSourceEvaluate_Stop,
                v12);
            if ( v13 == -2147417835 )
            {
              v6 = 1;
            }
            else
            {
              v6 = 0;
              if ( v13 >= 0 )
              {
                if ( g_msContractDelay )
                  Sleep(g_msContractDelay);
                if ( ((int (__fastcall *)(struct IUnknown *))v22->__vftable[1].AddRef)(v22) >= 0 )
                {
                  v15 = (int)AgileGitPtr::Initialize(
                               (AgileGitPtr *)(*((_QWORD *)this + 30) + 40LL),
                               v14,
                               &GUID_27048c11_da95_4883_be94_382d87315c9e,
                               v22) < 0;
                  v16 = v22->__vftable;
                  if ( v15 )
                  {
                    ((void (*)(void))v16[1].Release)();
                  }
                  else
                  {
                    ((void (__fastcall *)(struct IUnknown *, int *))v16[3].Release)(v22, &v21);
                    v5 = v21 != 0;
                  }
                }
              }
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v22, (RTL_SRWLOCK *)this + 39);
  v17 = (char *)*((_QWORD *)this + 30);
  *((_BYTE *)this + 208) = 1;
  *v17 = v4;
  *(_BYTE *)(*((_QWORD *)this + 30) + 1LL) = v5;
  *(_BYTE *)(*((_QWORD *)this + 30) + 2LL) = v6;
  *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) = v21;
  v18 = *((_QWORD *)this + 30);
  v19 = *(HWND *)(v18 + 24);
  if ( v19 )
  {
    PostMessageW(v19, 0x414u, 0LL, 0LL);
    v18 = *((_QWORD *)this + 30);
  }
  if ( *(_BYTE *)v18 )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 29);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v22);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
