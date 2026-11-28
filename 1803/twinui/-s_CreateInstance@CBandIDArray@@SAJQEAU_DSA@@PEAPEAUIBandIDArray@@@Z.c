/*
 * XREFs of ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x18023351C
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180232D30 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x1802327B0 (--$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     DSA_Clone @ 0x1803BBBA0 (DSA_Clone.c)
 */

__int64 __fastcall CBandIDArray::s_CreateInstance(HDSA hdsa, struct IBandIDArray **a2)
{
  _QWORD *v4; // rbx
  unsigned int v5; // edi
  HDSA v6; // rax
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CBandIDArray,>(&v8);
  v4 = v8;
  if ( v8 )
  {
    v6 = DSA_Clone(hdsa);
    v4[2] = v6;
    v5 = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
      (*(void (__fastcall **)(_QWORD *, GUID *, struct IBandIDArray **))*v4)(
        v4,
        &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
        a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v5;
}
