/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCEmailClient@DataModel@SystemSettings@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A7AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<SystemSettings::DataModel::CEmailClient,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  int v9; // edi
  struct Microsoft::WRL::Details::ModuleBase *v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD *); // rcx
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  else
  {
    v12 = 0LL;
    v7 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v10 = Microsoft::WRL::Details::ModuleBase::module_;
      v7[3] = 1;
      *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEmailClient>::`vftable';
      if ( v10 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v10 + 8LL))(v10);
      *(_QWORD *)v8 = &SystemSettings::DataModel::CEmailClient::`vftable';
      v9 = ((__int64 (__fastcall *)(_DWORD *, GUID *, _QWORD))SystemSettings::DataModel::CEmailClient::`vftable')(
             v8,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v12);
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( v9 >= 0 )
        v9 = (**v12)(v12, a3, a4);
    }
    else
    {
      v9 = -2147024882;
    }
    v11 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *)))(*v11)[2])(v11);
    }
    return (unsigned int)v9;
  }
}
