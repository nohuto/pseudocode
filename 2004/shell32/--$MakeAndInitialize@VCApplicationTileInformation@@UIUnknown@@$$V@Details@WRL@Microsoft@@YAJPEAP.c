/*
 * XREFs of ??$MakeAndInitialize@VCApplicationTileInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180401CB8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180402570 (-CreateInstance@-$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x1801E3FC4 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 *     ??0CApplicationTileInformation@@QEAA@XZ @ 0x180401E08 (--0CApplicationTileInformation@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationTileInformation,IUnknown,>(_QWORD *a1)
{
  CApplicationTileInformation *v2; // rax
  unsigned int v3; // edi
  CApplicationTileInformation *v4; // rax
  __int64 v5; // rbx
  CApplicationTileInformation *v7; // [rsp+30h] [rbp+8h] BYREF
  CApplicationTileInformation *v8; // [rsp+38h] [rbp+10h]
  CApplicationTileInformation *v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CApplicationTileInformation *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v7 = v2;
  if ( v2 )
  {
    v9 = v2;
    v4 = CApplicationTileInformation::CApplicationTileInformation(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach((__int64 *)&v7, (__int64)v4);
    v8 = 0LL;
    v5 = (__int64)v7;
    v3 = (**(__int64 (__fastcall ***)(CApplicationTileInformation *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
