/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180378744
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803788B0 (-CreateInstance@-$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x18035FC78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@@WR.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180378A1C (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureComponent,IUnknown,>(_QWORD *a1)
{
  TouchpadGestureComponent *v2; // rax
  TouchpadGestureComponent *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (TouchpadGestureComponent *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>((__int64)v2);
    *(_QWORD *)v3 = &TouchpadGestureComponent::`vftable';
    *((_QWORD *)v3 + 3) = &TouchpadGestureComponent::`vftable'{for `IImmersiveShellComponent'};
    *((_QWORD *)v3 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
    *((_QWORD *)v3 + 13) = 0LL;
    *((_QWORD *)v3 + 14) = 0LL;
    *((_QWORD *)v3 + 15) = 0LL;
    v4 = TouchpadGestureComponent::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(TouchpadGestureComponent *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(TouchpadGestureComponent *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
