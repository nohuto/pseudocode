/*
 * XREFs of ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x18036D340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AB718 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18036DFF0 (-SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@_N@Foundatio.c)
 *     ?MakeDssTokenFromPath@ClickNoteCommon@@SAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804514F0 (-MakeDssTokenFromPath@ClickNoteCommon@@SAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNote::GetScreenShotToken(ClickNote *this, wchar_t **token)
{
  int v4; // edi
  int v5; // eax
  unsigned int v6; // ebx
  HWND__ *v8; // r8
  int v9; // eax
  void *v10; // r8
  HRESULT v11; // r9d
  unsigned int v12; // edx
  wchar_t *pszStringData; // rbx
  HRESULT DssTokenFromPath; // eax
  wchar_t *cchStringData; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > screenshotOperation; // [rsp+28h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileToken; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  wchar_t screenshotPath[261]; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+290h] [rbp+188h]

  *(_QWORD *)screenshotPath = -2LL;
  *token = 0LL;
  if ( GetTempPathW(0x105u, &screenshotPath[4]) )
  {
    v5 = PathCchAppend(&screenshotPath[4], 0x105uLL, L"Screenshot.png");
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x282u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
      return v6;
    }
    fileToken._pszStringData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileToken);
    v9 = ClickNote::SaveScreenshotToFileAsync(
           (ClickNote *)((char *)this - 104),
           &screenshotPath[4],
           v8,
           (Windows::Foundation::IAsyncOperation<bool> **)&fileToken);
    v4 = v9;
    if ( v9 >= 0 )
    {
      pszStringData = fileToken._pszStringData;
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
             (Windows::Foundation::IAsyncOperation<bool> *)fileToken._pszStringData,
             8u,
             v10);
      if ( v4 < 0
        || (v4 = (*(__int64 (__fastcall **)(wchar_t *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *))(*(_QWORD *)pszStringData + 64LL))(
                   pszStringData,
                   &screenshotOperation),
            v4 < 0) )
      {
        v12 = 650;
      }
      else
      {
        if ( LOBYTE(screenshotOperation.ptr_) )
        {
          fileToken._cchStringData = 0LL;
          fileToken._cchStringDataCapacity = 0LL;
          v18 = 0LL;
          DssTokenFromPath = ClickNoteCommon::MakeDssTokenFromPath(
                               &screenshotPath[4],
                               (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileToken._cchStringData);
          v4 = DssTokenFromPath;
          if ( DssTokenFromPath >= 0 )
          {
            cchStringData = (wchar_t *)fileToken._cchStringData;
            fileToken._cchStringData = 0LL;
            v18 = 0LL;
            fileToken._cchStringDataCapacity = 0LL;
            *token = cchStringData;
            v4 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x28Fu,
              "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
              DssTokenFromPath);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileToken._cchStringData);
          goto LABEL_18;
        }
        v4 = -2147467259;
        v12 = 651;
      }
      v11 = v4;
    }
    else
    {
      v11 = v9;
      v12 = 646;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v11);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileToken);
    return (unsigned int)v4;
  }
  v4 = -2147467259;
  wil::details::in1diag3::Return_Hr(retaddr, 0x281u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", -2147467259);
  return (unsigned int)v4;
}
