/*
 * XREFs of ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x180067E50
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180067E40 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x180067F44 (--$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     DSA_Clone @ 0x1800685F0 (DSA_Clone.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandIDArray::s_CreateInstance(HDSA hdsa, struct IBandIDArray **a2)
{
  unsigned int v3; // edi
  _QWORD *v5; // rbx
  HDSA v6; // rax
  _QWORD *v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CBandIDArray,>(&v8);
  v5 = v8;
  if ( v8 )
  {
    v6 = DSA_Clone(hdsa);
    v5[2] = v6;
    if ( v6 )
      (*(void (__fastcall **)(_QWORD *, GUID *, struct IBandIDArray **))*v5)(
        v5,
        &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
        a2);
    else
      v3 = -2147024882;
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
