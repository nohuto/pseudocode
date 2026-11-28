/*
 * XREFs of ?Start@CImageDownloadTask@@UEAAJXZ @ 0x18019DF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180148B70 (McTemplateU0z_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180148BF8 (McTemplateU0zq_EventWriteTransfer.c)
 */

__int64 __fastcall CImageDownloadTask::Start(LPCWSTR *this)
{
  HRESULT v2; // ebx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  int Buffer; // [rsp+60h] [rbp+28h] BYREF
  IBindCtx *ppBC; // [rsp+68h] [rbp+30h] BYREF
  LPMONIKER ppmk; // [rsp+70h] [rbp+38h] BYREF
  __int64 v10; // [rsp+78h] [rbp+40h] BYREF

  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  v2 = CreateURLMonikerEx(0LL, this[7], &ppmk, 1u);
  if ( v2 >= 0 )
  {
    ppBC = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppBC);
    v2 = CreateAsyncBindCtx(0, (IBindStatusCallback *)this - 1, 0LL, &ppBC);
    if ( v2 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
        McTemplateU0z_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectedSearch_ImageDownloaderDownloadUrlStart,
          (const wchar_t *)this[7]);
      v10 = 0LL;
      v3 = ((__int64 (__fastcall *)(LPMONIKER, IBindCtx *, _QWORD, GUID *, __int64 *))ppmk->BindToStorage)(
             ppmk,
             ppBC,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v10);
      v2 = v3;
      if ( v3 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
          McTemplateU0zq_EventWriteTransfer(
            v4,
            &ConnectedSearch_ImageDownloaderDownloadUrlStop,
            (const wchar_t *)this[7],
            v3);
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        Buffer = 10;
        InternetSetOptionW(0LL, 0x49u, &Buffer, 4u);
      }
      v5 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppBC);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  return (unsigned int)v2;
}
