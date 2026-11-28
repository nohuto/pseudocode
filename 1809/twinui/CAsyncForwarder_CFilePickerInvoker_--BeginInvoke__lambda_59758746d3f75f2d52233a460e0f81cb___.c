/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_59758746d3f75f2d52233a460e0f81cb___ @ 0x18031C2C0
 * Callers:
 *     _lambda_6ba023572f58905b1e4daa24d8329100_::operator() @ 0x18031DFAC (_lambda_6ba023572f58905b1e4daa24d8329100_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_59758746d3f75f2d52233a460e0f81cb_::operator() @ 0x18031DF30 (_lambda_59758746d3f75f2d52233a460e0f81cb_--operator().c)
 */

__int64 __fastcall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_59758746d3f75f2d52233a460e0f81cb___(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  RTL_SRWLOCK *v3; // rbx
  signed int v7; // edi
  __int64 *v8; // rsi

  v3 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v7 = *(_BYTE *)(a1 + 48) != 0 ? 0x800704C7 : 0;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    v8 = (__int64 *)(a1 + 40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v7 = lambda_59758746d3f75f2d52233a460e0f81cb_::operator()(a2, v8);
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
