/*
 * XREFs of ?_OnDismissEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x18011AA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A610 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostedFlow::_OnDismissEvent(CHostedFlow *this, struct IPopupWindow *a2)
{
  int v3; // ebx
  int v4; // eax
  void *v5; // rcx
  void *v7; // [rsp+30h] [rbp+10h] BYREF
  void *v8; // [rsp+40h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( *((_QWORD *)this + 10) )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           (CHostedFlow *)((char *)this + 80),
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &v8);
  }
  else
  {
    v8 = 0LL;
    v3 = -2147024809;
  }
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( *((_QWORD *)this + 11) )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(
             (CHostedFlow *)((char *)this + 88),
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             &v7);
      v5 = v7;
      v3 = v4;
    }
    else
    {
      v5 = 0LL;
      v3 = -2147024809;
      v7 = 0LL;
    }
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 296LL))(v5);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 112LL))(
               *((_QWORD *)this + 13),
               1LL);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 96LL))(v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v3;
}
