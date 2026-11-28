/*
 * XREFs of ?Marshal@?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18017AAF8
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x180179878 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180174E40 (-RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARS.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass>::Marshal(__int64 *a1, IUnknown *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rax
  __int64 v6; // rbx
  int v7; // edi
  struct Microsoft::WRL::Details::ModuleBase *v8; // rcx
  __int64 v9; // rax

  v4 = *a1;
  if ( v4 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v5;
  if ( v5 )
  {
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    v5[3] = 1;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
    if ( v8 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
    *(_DWORD *)(v6 + 40) = 0;
    *(_QWORD *)v6 = &CMarshaledInterface::CMarshalStream::`vftable';
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_DWORD *)(v6 + 24) = 2;
    v7 = CMarshaledInterface::CMarshalStream::RuntimeClassInitialize(
           v6,
           &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
           a2,
           1);
    v9 = *(_QWORD *)v6;
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(v9 + 8))(v6);
      *a1 = v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(v9 + 16))(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
