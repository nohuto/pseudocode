/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180051F24
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508___::Run @ 0x180051F10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___(
        __int64 a1,
        __int128 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int128 v6; // xmm6
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  _QWORD *v11; // r14
  __int64 *v12; // rdi
  __int64 v13; // rcx
  LPUNKNOWN v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+80h] [rbp+40h] BYREF
  _QWORD *v21; // [rsp+88h] [rbp+48h]

  v19 = 0LL;
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3
    && (v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
               v3,
               &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
               &v19),
        v5 = v4,
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"internal\\onecoreuapshell\\inc\\creationthreaddispatcher.h",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v6 = *a2;
    v7 = 0LL;
    v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( v8 )
    {
      v8[1] = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      v12 = v8 + 4;
      v8[4] = 0LL;
      ppunkMarshal = 0LL;
      if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
      {
        v13 = *v12;
        if ( *v12 )
        {
          *v12 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->QueryInterface)(
          ppunkMarshal,
          &GUID_00000003_0000_0000_c000_000000000046,
          v8 + 4);
      }
      v14 = ppunkMarshal;
      if ( ppunkMarshal )
      {
        ppunkMarshal = 0LL;
        ((void (__fastcall *)(LPUNKNOWN))v14->Release)(v14);
      }
      *((_DWORD *)v8 + 11) = 1;
      *v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
      v8[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *((_OWORD *)v8 + 3) = v6;
      *v8 = &off_18044D270;
      v8[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      v7 = v8;
      v9 = v8;
      v10 = v8;
      v11 = v8;
    }
    v21 = v7;
    if ( v9 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 24LL))(v19, v7);
      v5 = v15;
      v10 = v11;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51,
          (__int64)"internal\\onecoreuapshell\\inc\\creationthreaddispatcher.h",
          (const char *)(unsigned int)v15);
        v10 = v11;
      }
    }
    else
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"internal\\onecoreuapshell\\inc\\creationthreaddispatcher.h",
        (const char *)0x8007000ELL);
    }
    if ( v10 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
    }
  }
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v5;
}
