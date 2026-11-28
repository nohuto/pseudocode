/*
 * XREFs of ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18045E5A8
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045C304 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180387F00 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

__int64 __fastcall CProximityShareOperation::InvokeProximitySharing(
        const struct _GUID *this,
        unsigned int a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IPopupBase *a4,
        unsigned int *a5)
{
  unsigned int *v5; // rdi
  int Instance; // ebx
  IUnknown *v11; // rbx
  enum AgileReferenceOptions v12; // edx
  struct IUnknown *v14; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v20[8]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v21; // [rsp+78h] [rbp-8h] BYREF

  v5 = a5;
  pUnk = 0LL;
  *a5 = 0;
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
      v14 = 0LL;
      v11 = pUnk;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, struct IUnknown **, unsigned int **, unsigned int *))v11->__vftable[1].QueryInterface)(
                   v11,
                   (unsigned __int64)&this[1] & -(__int64)(this != 0LL),
                   &v14,
                   &a5,
                   v5);
      if ( Instance >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v14->QueryInterface)(
                     v14,
                     &GUID_00000114_0000_0000_c000_000000000046,
                     &v17);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v21);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v18);
            Instance = AgileGitPtr::Initialize((AgileGitPtr *)v18, v12, &GUID_00000000_0000_0000_c000_000000000046, v14);
            if ( Instance >= 0 )
            {
              Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v20);
              Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v19);
              Instance = AddRunningShareEntry(
                           this + 4,
                           (__int64)a3,
                           a2,
                           (unsigned int)a5,
                           v21,
                           (__int64)v18,
                           (__int64)v20,
                           (__int64)v19);
              if ( Instance >= 0 )
              {
                v16 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v14->QueryInterface)(
                             v14,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             &v16);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(__int64, struct IPopupBase *))(*(_QWORD *)v16 + 144LL))(v16, a4);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 272LL))(v16);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].AddRef)(pUnk);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              }
              CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)v19);
              CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)v20);
            }
            CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)v18);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
