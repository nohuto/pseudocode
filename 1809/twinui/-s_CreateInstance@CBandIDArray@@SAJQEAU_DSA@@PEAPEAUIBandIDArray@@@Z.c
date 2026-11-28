/*
 * XREFs of ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x18006FCF0
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x18006FCE0 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004B110 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details.c)
 *     DSA_Clone @ 0x180070060 (DSA_Clone.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandIDArray::s_CreateInstance(HDSA hdsa, struct IBandIDArray **a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // r8
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  _QWORD *v10; // rcx
  unsigned int v11; // ebx
  HDSA v12; // rax

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  v7 = 0LL;
  v8 = v5;
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>((__int64)v5);
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    *v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBandIDArray>::`vftable';
    if ( v9 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
    v4 = v8;
    *v8 = &CBandIDArray::`vftable';
    v6 = v8;
    v8[2] = 0LL;
    v7 = v8;
  }
  v10 = v7;
  v11 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v12 = DSA_Clone(hdsa);
    v4[2] = v12;
    v10 = v7;
    v11 = v12 == 0LL ? 0x8007000E : 0;
    if ( v12 )
    {
      (*(void (__fastcall **)(_QWORD *, GUID *, struct IBandIDArray **))*v4)(
        v4,
        &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
        a2);
      v10 = v7;
    }
  }
  if ( v10 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v11;
}
