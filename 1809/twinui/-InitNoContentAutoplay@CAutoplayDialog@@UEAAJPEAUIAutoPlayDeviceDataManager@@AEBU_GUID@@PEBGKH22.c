/*
 * XREFs of ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x180157A30
 * Callers:
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x180150FD0 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x180153630 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x18015447C (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1801574A4 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     WPP_SF_S @ 0x18015E36C (WPP_SF_S.c)
 *     SHFormatResMessageArgAlloc @ 0x180405178 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitNoContentAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const struct _GUID *a3,
        const char *a4,
        unsigned int a5,
        int a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9)
{
  PVOID v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r9
  int Instance; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r9
  int v21; // eax
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v24; // rax
  signed int v25; // eax
  _QWORD *v26; // rsi
  __int64 v27; // r9
  __int64 v28; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  LPVOID *ppva; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v32; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v33; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v34; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF

  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 22LL, &WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids);
  }
  v14 = -1LL;
  v15 = -1LL;
  do
    ++v15;
  while ( *(_WORD *)&a4[2 * v15] );
  Instance = _AllocStringWorker<CTCoAllocPolicy>((__int64)v13, (__int64)a2, a4, v15, (__int64)ppv, (char **)this + 2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 47, (__int64)a2);
    *((_DWORD *)this + 82) = a5;
    *((_DWORD *)this + 106) = a6;
    *((struct _GUID *)this + 7) = *a3;
    if ( StringFromGUID2((const GUID *const)this + 7, (LPOLESTR)this + 16, 39) )
    {
      Instance = 0;
      if ( a7 )
      {
        v19 = -1LL;
        do
          ++v19;
        while ( a7[v19] );
        Instance = _AllocStringWorker<CTCoAllocPolicy>(
                     v18,
                     v17,
                     (const char *)a7,
                     v19,
                     (__int64)ppva,
                     (char **)this + 54);
      }
      if ( a8 )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( a8[v20] );
        Instance = _AllocStringWorker<CTCoAllocPolicy>(
                     v18,
                     v17,
                     (const char *)a8,
                     v20,
                     (__int64)ppva,
                     (char **)this + 3);
      }
      if ( Instance >= 0 )
      {
        if ( a9 )
        {
          do
            ++v14;
          while ( a9[v14] );
          v21 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, (const char *)a9, v14, (__int64)ppva, (char **)this + 55);
          *((_DWORD *)this + 82) |= 4u;
          Instance = v21;
        }
        if ( Instance >= 0 )
        {
          EventW = CreateEventW(0LL, 1, 0, 0LL);
          *((_QWORD *)this + 45) = EventW;
          if ( EventW )
            goto LABEL_26;
          LastError = GetLastError();
          Instance = LastError;
          if ( LastError > 0 )
            Instance = (unsigned __int16)LastError | 0x80070000;
          if ( Instance >= 0 )
          {
LABEL_26:
            v24 = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 46) = v24;
            if ( v24 )
              goto LABEL_30;
            v25 = GetLastError();
            Instance = v25;
            if ( v25 > 0 )
              Instance = (unsigned __int16)v25 | 0x80070000;
            if ( Instance >= 0 )
            {
LABEL_30:
              v26 = (_QWORD *)((char *)this + 408);
              Instance = CoCreateInstance(
                           &CLSID_AutoplayDeviceHandler,
                           0LL,
                           3u,
                           &GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
                           (LPVOID *)this + 51);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, const char *))(*(_QWORD *)*v26 + 24LL))(*v26, a4);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)*v26 + 72LL))(
                               *v26,
                               &v34);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)*v26 + 64LL))(
                                 *v26,
                                 &v33);
                    if ( Instance >= 0 )
                    {
                      Instance = SHFormatResMessageArgAlloc(&_ImageBase, 9979LL, &v32, v27);
                      if ( Instance >= 0 )
                      {
                        Instance = CAutoPlayHandlerChooser::Init(
                                     (char **)this,
                                     (const char *)v34,
                                     (const char *)v32,
                                     (const char *)v33);
                        if ( Instance >= 0 )
                        {
                          Instance = SHFormatResMessageArgAlloc(&_ImageBase, 9991LL, &pv, v28);
                          if ( Instance >= 0 )
                          {
                            Instance = CAutoPlayHandlerChooser::SetToastText((LPVOID *)this, (const char *)pv);
                            CoTaskMemFree(pv);
                          }
                        }
                        CoTaskMemFree(v32);
                      }
                      CoTaskMemFree(v33);
                    }
                    CoTaskMemFree(v34);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Instance;
}
