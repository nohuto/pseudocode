/*
 * XREFs of ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1800092B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x1800094A8 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--__lambda_0bd220eff63bf509c2291a4dcec1bf8d_.c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x180009518 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--_lambda_0bd220eff63bf509c2291a4dcec1bf8d_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&___lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_ @ 0x180009AE8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_180009AE8.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180033750 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition *a4)
{
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // r14d
  __int64 v11; // rbx
  int v12; // eax
  char *v13; // rsi
  __int64 v14; // rax
  unsigned int v15; // r15d
  __int64 v16; // r12
  void *v17; // rax
  __int64 v18; // r14
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-50h]
  struct IOcclusionBasedApplicationViewPosition *v25; // [rsp+30h] [rbp-40h] BYREF
  __int64 v26; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v29[32]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v27);
  v8 = v27;
  if ( !v27 )
  {
    v10 = -2147024882;
    v20 = 373LL;
    v21 = 2147942414LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v21,
      v24);
    goto LABEL_13;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v27 + 8,
         a2,
         -1LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v21 = (unsigned int)v9;
    v20 = 374LL;
    goto LABEL_18;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v26);
  v11 = v26;
  if ( v26 )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v26 + 8,
            a3,
            -1LL);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = (char *)this - 144;
      v28 = (__int64)this - 144;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v28);
      v25 = a4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
      v14 = lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_(
              (unsigned int)v29,
              (unsigned int)&v28,
              (unsigned int)&v27,
              (unsigned int)&v26,
              (__int64)&v25);
      v15 = *((_DWORD *)this + 6);
      v16 = v14;
      v17 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v18 = 0LL;
      if ( v17 )
        v18 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_____lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___(
                v17,
                v16);
      SHTaskPoolQueueTask(3LL, 2LL, v15);
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_(v29);
      v10 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
      if ( v13 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
      goto LABEL_11;
    }
    v23 = (unsigned int)v12;
    v22 = 378LL;
  }
  else
  {
    v10 = -2147024882;
    v22 = 377LL;
    v23 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (const char *)v23,
    v24);
LABEL_11:
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_13:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v10;
}
