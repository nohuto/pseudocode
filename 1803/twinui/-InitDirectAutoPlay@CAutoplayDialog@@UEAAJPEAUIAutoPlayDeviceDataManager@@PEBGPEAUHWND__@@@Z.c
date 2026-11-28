/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1800FC940
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1800F6A90 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1800F8E00 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1801627BC (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     SHFormatResMessageArgAlloc @ 0x1803BAB84 (SHFormatResMessageArgAlloc.c)
 */

int __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  HANDLE EventW; // rax
  int result; // eax
  bool v8; // sf
  HANDLE v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // sf
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  unsigned __int16 *v16; // rcx
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  __int64 v20; // r9
  int v21; // edi
  __int64 v22; // [rsp+20h] [rbp-258h]
  __int64 v23; // [rsp+20h] [rbp-258h]
  HLOCAL hMem; // [rsp+30h] [rbp-248h] BYREF
  HLOCAL v25; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v26[272]; // [rsp+40h] [rbp-238h] BYREF

  *((_QWORD *)this + 20) = a4;
  if ( !a3 )
    return -2147024809;
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=((char *)this + 376, a2);
  *((_DWORD *)this + 82) = 66;
  *((_DWORD *)this + 96) = 1;
  *((_DWORD *)this + 97) = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 45) = EventW;
  if ( EventW )
    goto LABEL_6;
  result = GetLastError();
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( !v8 )
  {
LABEL_6:
    v9 = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 46) = v9;
    if ( v9 )
      goto LABEL_10;
    result = GetLastError();
    v12 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v12 = result < 0;
    }
    if ( !v12 )
    {
LABEL_10:
      result = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, L"TapAndSend", 0xAuLL, v22, (unsigned __int16 **)this + 2);
      if ( result >= 0 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( a3[v15] );
        result = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a3, v15, v23, (unsigned __int16 **)this + 42);
        if ( result >= 0 )
        {
          *((_DWORD *)this + 88) = 0;
          v16 = v26;
          v17 = 272LL;
          do
          {
            if ( v17 == -2147483374 )
              break;
            v18 = *(unsigned __int16 *)((char *)v16 + (char *)L"shell32.dll,0" - (char *)v26);
            if ( !v18 )
              break;
            *v16++ = v18;
            --v17;
          }
          while ( v17 );
          v19 = v16 - 1;
          if ( v17 )
            v19 = v16;
          *v19 = 0;
          result = -2147024774;
          if ( v17 )
          {
            result = SHFormatResMessageArgAlloc(&_ImageBase, 9976LL, &v25, 0LL);
            if ( result >= 0 )
            {
              v21 = SHFormatResMessageArgAlloc(&_ImageBase, 9918LL, &hMem, v20);
              if ( v21 >= 0 )
              {
                v21 = CAutoPlayHandlerChooser::Init(
                        (unsigned __int16 **)this,
                        (const unsigned __int16 *)hMem,
                        (const unsigned __int16 *)v25,
                        v26);
                LocalFree(hMem);
              }
              LocalFree(v25);
              return v21;
            }
          }
        }
      }
    }
  }
  return result;
}
