/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___ @ 0x18033B5C4
 * Callers:
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033D1F4 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator() @ 0x18033D068 (_lambda_7e2d11f4dd7a2db6acde96370f594ac9_--operator().c)
 */

__int64 __fastcall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // edi
  __int64 *v8; // rsi

  v3 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  if ( *(_BYTE *)(a1 + 48) )
  {
    v7 = -2147023673;
  }
  else
  {
    v8 = (__int64 *)(a1 + 40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v7 = lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator()(a2, v8);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v8);
      v7 = 0;
      *a3 = *v8;
    }
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return (unsigned int)v7;
}
