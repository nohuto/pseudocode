/*
 * XREFs of ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1804333D8
 * Callers:
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x180433E60 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U?$IAsyncOperationWithProgress@_K_K@23@@@YAJPEAU?$IAsyncOperationWithProgress@_K_K@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180432820 (--$WaitForCompletion@U-$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U-$.c)
 */

__int64 __fastcall CopyStreamToOutputStream(struct IStream *a1, struct Windows::Storage::Streams::IOutputStream *a2)
{
  int ActivationFactory; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  int v7; // edx
  __int64 v8; // r8
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]

  ActivationFactory = IStream_Reset(a1);
  if ( ActivationFactory >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ActivationFactory = CreateRandomAccessStreamOverStream(a1, 0LL, &GUID_905a0fe2_bc53_11df_8c49_001e4fc686da, &v12);
    if ( ActivationFactory >= 0 )
    {
      v11 = 0LL;
      v14 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Storage.Streams.RandomAccessStream",
        0x2Bu,
        0x2Au);
      v5 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      ActivationFactory = RoGetActivationFactory(v5, &GUID_524cedcf_6e29_4ce5_9573_6b753db66c3a, &v11);
      if ( ActivationFactory >= 0 )
      {
        v10 = 0LL;
        v6 = v11;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IOutputStream *, __int64 *))(*(_QWORD *)v6 + 48LL))(
                              v6,
                              v12,
                              a2,
                              &v10);
        if ( ActivationFactory >= 0 )
          ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<unsigned __int64,unsigned __int64>,Windows::Foundation::IAsyncOperationWithProgress<unsigned __int64,unsigned __int64>>(
                                v10,
                                v7,
                                v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  return (unsigned int)ActivationFactory;
}
