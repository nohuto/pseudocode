/*
 * XREFs of ?GetInputStreamAt@CReadOnlyRandomAccessStream@@UEAAJ_KPEAPEAUIInputStream@Streams@Storage@Windows@@@Z @ 0x18044D340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::GetInputStreamAt(
        CReadOnlyRandomAccessStream *this,
        __int64 a2,
        struct Windows::Storage::Streams::IInputStream **a3)
{
  __int64 v4; // rbx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
         &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IInputStream **))(*(_QWORD *)v8 + 64LL))(
           v8,
           a2,
           a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v6;
}
