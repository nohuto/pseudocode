/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180157D90
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180151120 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x180153194 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x180153630 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x18015447C (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1801574A4 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     WPP_SF_SSDDD @ 0x18015E3D4 (WPP_SF_SSDDD.c)
 *     SHFormatResMessageArgAlloc @ 0x180405178 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const char *a3,
        const char *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        const unsigned __int16 *a11,
        const unsigned __int16 *a12,
        HWND a13)
{
  int ContentTypeString; // ebx
  int v18; // ecx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  signed int v24; // eax
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rcx
  unsigned __int16 *v32; // rdx
  unsigned __int16 v33; // ax
  unsigned __int16 *v34; // rax
  __int64 v36; // [rsp+20h] [rbp-4B8h]
  __int64 v37; // [rsp+20h] [rbp-4B8h]
  __int64 v38; // [rsp+28h] [rbp-4B0h]
  LPVOID pv; // [rsp+40h] [rbp-498h] BYREF
  LPCOLESTR lpsz; // [rsp+48h] [rbp-490h] BYREF
  unsigned __int16 *v41; // [rsp+50h] [rbp-488h] BYREF
  char v42[544]; // [rsp+60h] [rbp-478h] BYREF
  unsigned __int16 v43[256]; // [rsp+280h] [rbp-258h] BYREF

  pv = a8;
  lpsz = (LPCOLESTR)a11;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SSDDD(*((_QWORD *)WPP_GLOBAL_Control + 7), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a4, a5, a6, a7);
  }
  ContentTypeString = -2147024809;
  *((_QWORD *)this + 20) = a13;
  if ( a8 )
  {
    if ( a9 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v18 = *(unsigned __int16 *)a4;
          if ( (unsigned int)(v18 - 97) <= 0x19 || (unsigned int)(v18 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 47, (__int64)a2);
            *((_DWORD *)this + 82) = a7;
            *((_DWORD *)this + 96) = a10;
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 45) = EventW;
            if ( EventW )
              goto LABEL_15;
            LastError = GetLastError();
            ContentTypeString = LastError;
            if ( LastError > 0 )
              ContentTypeString = (unsigned __int16)LastError | 0x80070000;
            if ( ContentTypeString >= 0 )
            {
LABEL_15:
              v21 = CreateEventW(0LL, 1, 0, 0LL);
              *((_QWORD *)this + 46) = v21;
              if ( v21 )
              {
                ContentTypeString = 0;
LABEL_20:
                v25 = -1LL;
                if ( a12 )
                {
                  v26 = -1LL;
                  do
                    ++v26;
                  while ( a12[v26] );
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                        v23,
                                        v22,
                                        (const char *)a12,
                                        v26,
                                        v36,
                                        (char **)this + 3);
                }
                if ( ContentTypeString >= 0 )
                {
                  v27 = -1LL;
                  do
                    ++v27;
                  while ( *(_WORD *)&a3[2 * v27] );
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, a3, v27, v36, (char **)this + 2);
                  if ( ContentTypeString >= 0 )
                  {
                    do
                      ++v25;
                    while ( *(_WORD *)&a4[2 * v25] );
                    ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(v29, v28, a4, v25, v37, (char **)this + 42);
                    if ( ContentTypeString >= 0 )
                    {
                      if ( lpsz )
                      {
                        StringCchCopyW((char *)this + 32, 39LL, (char *)lpsz);
                        CLSIDFromString(lpsz, (LPCLSID)this + 7);
                      }
                      *((_DWORD *)this + 98) = a6;
                      *((_DWORD *)this + 88) = a5;
                      if ( (a5 & 0x70F00) == 0 )
                        *((_DWORD *)this + 82) |= 0x40u;
                      LODWORD(v38) = 8236;
                      ContentTypeString = StringCchPrintfW(v43, 0x100uLL, (size_t *)L"%c%s%c", 8234LL, pv, v38);
                      if ( ContentTypeString >= 0 )
                      {
                        if ( *a9 )
                        {
                          ContentTypeString = StringCchCopyW(v42, 272LL, (char *)a9);
                        }
                        else
                        {
                          v31 = 272LL;
                          v32 = (unsigned __int16 *)v42;
                          do
                          {
                            if ( v31 == -2147483374 )
                              break;
                            v33 = *(unsigned __int16 *)((char *)v32 + (char *)L"shell32.dll,0" - v42);
                            if ( !v33 )
                              break;
                            *v32++ = v33;
                            --v31;
                          }
                          while ( v31 );
                          v34 = v32 - 1;
                          ContentTypeString = -2147024774;
                          if ( v31 )
                          {
                            v34 = v32;
                            ContentTypeString = 0;
                          }
                          *v34 = 0;
                        }
                        if ( ContentTypeString >= 0 )
                        {
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(
                                                (CAutoPlayHandlerChooser *)v31,
                                                *((_DWORD *)this + 88),
                                                &v41,
                                                v30);
                          if ( ContentTypeString >= 0 )
                          {
                            ContentTypeString = SHFormatResMessageArgAlloc(&_ImageBase, 9978LL, &lpsz, v41);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init(
                                                    (char **)this,
                                                    (const char *)v43,
                                                    (const char *)lpsz,
                                                    v42);
                              if ( ContentTypeString >= 0 )
                              {
                                ContentTypeString = SHFormatResMessageArgAlloc(&_ImageBase, 9992LL, &pv, v41);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (const char *)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                              CoTaskMemFree((LPVOID)lpsz);
                            }
                            CoTaskMemFree(v41);
                          }
                        }
                      }
                    }
                  }
                }
                return (unsigned int)ContentTypeString;
              }
              v24 = GetLastError();
              ContentTypeString = v24;
              if ( v24 > 0 )
                ContentTypeString = (unsigned __int16)v24 | 0x80070000;
              if ( ContentTypeString >= 0 )
                goto LABEL_20;
            }
          }
        }
      }
    }
  }
  return (unsigned int)ContentTypeString;
}
