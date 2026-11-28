/*
 * XREFs of _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x180342004
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803422D0 (--_E-$CTaskWrapper@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18034458C (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 *     _ScheduleThumbnailDownload_::_1_::dtor$6 @ 0x180344880 (_ScheduleThumbnailDownload_--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v4; // rcx
  void (*Release)(void); // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    Release = (void (*)(void))v4->Release;
    if ( (char *)Release == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v4);
    else
      Release();
  }
}
