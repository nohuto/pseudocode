/*
 * XREFs of ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A59B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A5C70 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A6500 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailFactory::CreateEmptyThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // eax
  int v7; // edi
  struct IDCompThumbnailParent *v8; // r12
  struct ISwitchThumbnailDeviceManager *v9; // r13
  CDCompAbstractThumbnail *v10; // rax
  CDCompAbstractThumbnail *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  CDCompAbstractThumbnail *v17; // rcx
  struct IDCompThumbnailParent *v18; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  struct IDCompThumbnailParent *v22; // [rsp+30h] [rbp-41h] BYREF
  CDCompAbstractThumbnail *v23; // [rsp+38h] [rbp-39h]
  struct tagSIZE v24; // [rsp+40h] [rbp-31h] BYREF
  CDCompAbstractThumbnail *v25; // [rsp+48h] [rbp-29h]
  CDCompAbstractThumbnail *v26; // [rsp+50h] [rbp-21h] BYREF
  const struct _GUID *v27; // [rsp+58h] [rbp-19h]
  __int64 v28; // [rsp+60h] [rbp-11h]
  _QWORD v29[2]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v28 = -2LL;
  v27 = a4;
  v24 = a3;
  *a5 = 0LL;
  v22 = 0LL;
  if ( a2 )
  {
    v6 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
           a2,
           &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           &v22);
    v7 = v6;
    if ( v6 < 0 )
    {
      v20 = (unsigned int)v6;
      v21 = 184LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v20);
      goto LABEL_24;
    }
    v8 = v22;
  }
  else
  {
    v8 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, struct tagSIZE, _QWORD))(*(_QWORD *)v8 + 8LL))(
        *((_QWORD *)this + 2),
        0LL,
        a3,
        0LL);
      v8 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
    }
    v22 = v8;
  }
  v9 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  *a5 = 0LL;
  v23 = 0LL;
  v10 = (CDCompAbstractThumbnail *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v25 = v10;
  if ( v10 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v10);
    *(_DWORD *)(v12 + 588) = 1;
    *(_QWORD *)v12 = &CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v12 + 24) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v12 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v11 = &CSolidColorThumbnail::`vftable';
    *((_QWORD *)v11 + 3) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v11 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v26 = v11;
    v25 = 0LL;
    v13 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v9 + 80LL))(v9);
    v14 = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v15 = *((_QWORD *)v11 + 59);
    *((_QWORD *)v11 + 59) = v14;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      v14 = *((_QWORD *)v11 + 59);
    }
    v16 = *((_QWORD *)v11 + 18);
    if ( v16 )
    {
      *((_QWORD *)v11 + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 48LL))(v14, (_QWORD *)v11 + 18);
    if ( v7 < 0
      || (v7 = CDCompAbstractThumbnail::RuntimeClassInitialize(v11, &v24, v8, v9, this), v7 < 0)
      || (v29[0] = 0LL,
          v29[1] = v24,
          v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD, _QWORD))(*((_QWORD *)v11 + 3) + 24LL))(
                 (_QWORD *)v11 + 3,
                 v29,
                 0LL,
                 0LL),
          v7 < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    else
    {
      if ( v11 )
        (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v11 + 8LL))(v11);
      v23 = v11;
      (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v11 + 16LL))(v11);
      v7 = 0;
    }
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, const struct _GUID *, void **))v23)(v23, v27, a5);
  }
  else
  {
    v7 = -2147024882;
  }
  v17 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v7 < 0 )
  {
    v20 = (unsigned int)v7;
    v21 = 191LL;
    goto LABEL_34;
  }
LABEL_24:
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v7;
}
