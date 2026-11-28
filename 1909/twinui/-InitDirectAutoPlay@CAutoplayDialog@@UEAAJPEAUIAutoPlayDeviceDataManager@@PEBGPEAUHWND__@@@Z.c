/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x180172030
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x18016B790 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x18016DE90 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180171CE4 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     SHFormatResMessageArgAlloc @ 0x1804251A8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  signed int v6; // ebx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  signed int v12; // eax
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int16 *v18; // rcx
  unsigned __int16 v19; // ax
  unsigned __int16 *v20; // rax
  __int64 v21; // r9
  __int64 v23; // [rsp+20h] [rbp-268h]
  __int64 v24; // [rsp+20h] [rbp-268h]
  HLOCAL hMem; // [rsp+30h] [rbp-258h] BYREF
  HLOCAL v26; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v27[272]; // [rsp+40h] [rbp-248h] BYREF

  *((_QWORD *)this + 20) = a4;
  v6 = -2147024809;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (__int64 *)this + 47,
      (__int64)a2);
    *((_DWORD *)this + 82) = 66;
    *((_DWORD *)this + 96) = 1;
    *((_DWORD *)this + 97) = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 45) = EventW;
    if ( EventW )
      goto LABEL_6;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_6:
      v9 = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 46) = v9;
      if ( v9 )
        goto LABEL_10;
      v12 = GetLastError();
      v6 = v12;
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
      if ( v6 >= 0 )
      {
LABEL_10:
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, L"TapAndSend", 0xAuLL, v23, (void **)this + 2);
        if ( v6 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( a3[v15] );
          v6 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a3, v15, v24, (void **)this + 42);
          if ( v6 >= 0 )
          {
            *((_DWORD *)this + 88) = 0;
            v17 = 272LL;
            v18 = v27;
            do
            {
              if ( v17 == -2147483374 )
                break;
              v19 = *(unsigned __int16 *)((char *)v18 + (char *)L"shell32.dll,0" - (char *)v27);
              if ( !v19 )
                break;
              *v18++ = v19;
              --v17;
            }
            while ( v17 );
            v20 = v18 - 1;
            if ( v17 )
              v20 = v18;
            *v20 = 0;
            v6 = v17 == 0 ? 0x8007007A : 0;
            if ( v17 )
            {
              v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9976LL, &v26, v16);
              if ( v6 >= 0 )
              {
                v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9918LL, &hMem, v21);
                if ( v6 >= 0 )
                {
                  v6 = CAutoPlayHandlerChooser::Init(
                         (void **)this,
                         (const unsigned __int16 *)hMem,
                         (const unsigned __int16 *)v26,
                         v27);
                  LocalFree(hMem);
                }
                LocalFree(v26);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
