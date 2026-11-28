/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x1803C29B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x1803C1BAC (wil--ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v3[4]; // [rsp+28h] [rbp-20h] BYREF
  void *v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 16);
  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v1[3] + 16), &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, &v4) >= 0 )
  {
    v3[0] = (__int64 *)&v4;
    v3[1] = v1;
    v3[2] = v1 + 2;
    wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(v3);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
