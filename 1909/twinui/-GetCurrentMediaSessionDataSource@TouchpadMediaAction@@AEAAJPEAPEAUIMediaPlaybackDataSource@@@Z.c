/*
 * XREFs of ?GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1803FD778
 * Callers:
 *     ?Invoke@TouchpadMediaAction@@UEAAJXZ @ 0x1803FD900 (-Invoke@TouchpadMediaAction@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchpadMediaAction::GetCurrentMediaSessionDataSource(
        TouchpadMediaAction *this,
        struct IMediaPlaybackDataSource **a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  LPVOID v5; // rbx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  struct IMediaPlaybackDataSource *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  TouchpadMediaAction *v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF

  v12 = this;
  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
         0LL,
         4u,
         &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
         &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v13 = 0LL;
    v5 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v13);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      v7 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v8 = (*(__int64 (__fastcall **)(__int64, TouchpadMediaAction **))(*(_QWORD *)v7 + 88LL))(v7, &v12);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v9 = v12;
        if ( v12 )
        {
          (*(void (__fastcall **)(TouchpadMediaAction *))(*(_QWORD *)v12 + 8LL))(v12);
          v9 = v12;
        }
        *a2 = v9;
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A,
          (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
