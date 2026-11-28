/*
 * XREFs of ?Initialize@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180379000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180078234 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToCharmSession::Initialize(CPlayToCharmSession *this, HWND a2, const unsigned __int16 *a3)
{
  int Instance; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  struct IUnknown *ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IUnknown **); // [rsp+58h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  *((_QWORD *)this + 11) = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 112,
    a3,
    0xFFFFFFFFFFFFFFFFuLL);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (int)CoreQueryWindowService(
              *((_QWORD *)this + 11),
              &unk_18051CE60,
              &GUID_9e154dcf_56bf_4c79_9fa2_5b63d30a2512,
              &v10) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Instance = CoreQueryWindowService(
               *((_QWORD *)this + 11),
               &SID_PlayToSource,
               &GUID_f56a206e_1b77_42ef_8f0d_b949f8d9b260,
               &v9);
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = (**v9)(v9, &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0, &ppv);
    if ( Instance >= 0 )
      Instance = AgileGitPtr::Initialize(
                   (IAgileReference **)this + 6,
                   v5,
                   &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0,
                   ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( Instance >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Instance = CoCreateInstance(
                   &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
                   0LL,
                   4u,
                   &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                   (LPVOID *)&ppv);
      if ( Instance >= 0 )
        Instance = AgileGitPtr::Initialize(
                     (IAgileReference **)this + 7,
                     v6,
                     &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                     ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)Instance;
}
