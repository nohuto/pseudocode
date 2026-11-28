/*
 * XREFs of ?s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z @ 0x18016A69C
 * Callers:
 *     ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18016A860 (-s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::s_GetOwnerWindow(HWND *a1)
{
  HRESULT v2; // eax
  int ActivationFactory; // ebx
  __int64 v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF

  v12[1] = -2LL;
  *a1 = 0LL;
  v9 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.ApplicationModel.Core.CoreApplication", 0x2Du, &hstringHeader, &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x18016A858LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_1ada0e3e_e4a2_4123_b451_dc96bf800419, &v9);
  if ( ActivationFactory >= 0 )
  {
    v12[0] = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 64LL))(v9, v12);
    if ( ActivationFactory >= 0 )
    {
      v11 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v12[0] + 48LL))(
                            v12[0],
                            &v11);
      if ( ActivationFactory >= 0 )
      {
        v10 = 0LL;
        ActivationFactory = (**v11)(v11, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, &v10);
        if ( ActivationFactory >= 0 )
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v10 + 24LL))(v10, a1);
        v4 = v10;
        if ( v10 )
        {
          v10 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
      v5 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
      }
    }
    v6 = v12[0];
    if ( v12[0] )
    {
      v12[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ActivationFactory;
}
