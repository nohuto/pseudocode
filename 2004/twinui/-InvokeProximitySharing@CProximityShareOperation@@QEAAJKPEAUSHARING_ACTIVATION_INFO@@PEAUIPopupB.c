/*
 * XREFs of ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18042B0C0
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x180429210 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x18035CBB0 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProximityShareOperation::InvokeProximitySharing(
        const struct _GUID *this,
        unsigned int a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IPopupBase *a4,
        unsigned int *a5)
{
  unsigned int *v9; // rdi
  int Instance; // ebx
  IUnknown *v11; // rbx
  IAgileReference *v12; // rax
  IAgileReference *v13; // rdx
  __int64 v14; // rcx
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp-11h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp-1h] BYREF
  IAgileReference *v19; // [rsp+60h] [rbp+7h] BYREF
  __int64 v20; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+70h] [rbp+17h] BYREF
  __int64 v22; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v23[3]; // [rsp+80h] [rbp+27h] BYREF

  v23[1] = -2LL;
  v9 = a5;
  *a5 = 0;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_08fc06e4_c6b5_40be_97b0_b80f943c615b,
               0LL,
               4u,
               &GUID_948aebf0_aa39_4752_9eb0_8b0f8fc2d604,
               (LPVOID *)&pUnk);
  if ( Instance >= 0 )
  {
    Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
    if ( Instance >= 0 )
    {
      v17 = 0LL;
      v11 = pUnk;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **, unsigned int **, unsigned int *))v11->__vftable[1].QueryInterface)(
                   v11,
                   (unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                   &v17,
                   &a5,
                   v9);
      if ( Instance >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v17->QueryInterface)(
                     v17,
                     &GUID_00000114_0000_0000_c000_000000000046,
                     &v20);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, v23);
          if ( Instance >= 0 )
          {
            v19 = 0LL;
            v12 = 0LL;
            ppAgileReference = 0LL;
            Instance = 0;
            if ( v17 )
            {
              Instance = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           v17,
                           &ppAgileReference);
              v12 = ppAgileReference;
            }
            v13 = 0LL;
            ppAgileReference = 0LL;
            v14 = (__int64)v19;
            v19 = v12;
            if ( v14 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              v13 = ppAgileReference;
            }
            if ( v13 )
            {
              ppAgileReference = 0LL;
              ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
            }
            if ( Instance >= 0 )
            {
              v22 = 0LL;
              v21 = 0LL;
              Instance = AddRunningShareEntry(
                           this + 4,
                           (__int64)a3,
                           a2,
                           (unsigned int)a5,
                           v23[0],
                           (__int64)&v19,
                           (__int64)&v22,
                           (__int64)&v21);
              if ( Instance >= 0 )
              {
                ppAgileReference = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
                Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, IAgileReference **))v17->QueryInterface)(
                             v17,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             &ppAgileReference);
                if ( Instance >= 0 )
                {
                  Instance = ((__int64 (__fastcall *)(IAgileReference *, struct IPopupBase *))ppAgileReference->__vftable[4].Release)(
                               ppAgileReference,
                               a4);
                  if ( Instance >= 0 )
                  {
                    Instance = ((__int64 (__fastcall *)(IAgileReference *))ppAgileReference->__vftable[8].Release)(ppAgileReference);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].AddRef)(pUnk);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
