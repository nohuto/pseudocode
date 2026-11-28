/*
 * XREFs of ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18000AC04
 * Callers:
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18000A92C (_lambda_4ae24233cea6a441cc02de3eff5329e2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellItemThumbnailElement::s_ExtractIcon(
        struct IShellItem *a1,
        struct tagSIZE a2,
        enum WTS_ALPHATYPE *a3,
        HBITMAP *a4)
{
  int v8; // edi
  __int64 v9; // rdi
  HBITMAP v11[2]; // [rsp+30h] [rbp-10h] BYREF
  enum WTS_ALPHATYPE v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  *a3 = WTSAT_UNKNOWN;
  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v14);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    v9 = v14;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    v8 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE, __int64, __int64 *))(*(_QWORD *)v9 + 32LL))(
           v9,
           a2,
           296LL,
           &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, enum WTS_ALPHATYPE *))(*(_QWORD *)v13 + 40LL))(v13, &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v13 + 56LL))(v13, v11);
        if ( v8 >= 0 )
        {
          *a3 = v12;
          *a4 = v11[0];
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v8;
}
