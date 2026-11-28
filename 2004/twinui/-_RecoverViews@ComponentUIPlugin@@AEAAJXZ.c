/*
 * XREFs of ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x180181550
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x18017EF10 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     _lambda_9e74667f9727c455c26be3a629f33b6c_::operator() @ 0x18017DA5C (_lambda_9e74667f9727c455c26be3a629f33b6c_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::_RecoverViews(ComponentUIPlugin *this)
{
  __int64 *v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v8; // eax
  ComponentUIPlugin *v9[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v11; // [rsp+70h] [rbp+20h] BYREF
  __int64 v12; // [rsp+78h] [rbp+28h] BYREF

  v2 = (__int64 *)((char *)this + 248);
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 31) + 24LL))(
         *((_QWORD *)this + 31),
         &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D1,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v6 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = 0LL;
      v7 = *v2;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
             &v12);
      v4 = v8;
      if ( v8 < 0 )
        break;
      v9[0] = (ComponentUIPlugin *)&v12;
      v9[1] = this;
      lambda_9e74667f9727c455c26be3a629f33b6c_::operator()(v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
      if ( ++v6 >= v11 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D5,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    return v4;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v2);
  return 0LL;
}
