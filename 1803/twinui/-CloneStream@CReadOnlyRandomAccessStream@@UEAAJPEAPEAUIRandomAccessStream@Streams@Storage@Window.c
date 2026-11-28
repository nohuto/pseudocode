/*
 * XREFs of ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803E8480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x1803E76A8 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::CloneStream(
        CReadOnlyRandomAccessStream *this,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rbx
  CReadOnlyRandomAccessStream *v7; // [rsp+40h] [rbp+20h] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v8; // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v10; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 11);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
         &v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v5 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, struct Windows::Storage::Streams::IRandomAccessStream **))(*(_QWORD *)v5 + 96LL))(
           v5,
           &v8);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      v10 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
             &v7,
             &v10);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(CReadOnlyRandomAccessStream *, GUID *, struct Windows::Storage::Streams::IRandomAccessStream **))v7)(
               v7,
               &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
               a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v4;
}
