/*
 * XREFs of ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x180438C3C
 * Callers:
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180365D08 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x180438F34 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     McTemplateU0zq @ 0x1801270F0 (McTemplateU0zq.c)
 *     s_SetResourceContext @ 0x180439124 (s_SetResourceContext.c)
 */

__int64 __fastcall MRTUtils::AlignDefaultContextWithTileAttributes(
        MRTUtils *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        const enum DEVICE_SCALE_FACTOR *a4,
        const enum TILE_DUI_TEMPLATE *a5)
{
  int v5; // r14d
  int v6; // r15d
  int v9; // esi
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rbx
  _WORD *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v17[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  v5 = (int)a4;
  v6 = (int)a3;
  v18 = 0LL;
  memset(v17, 0, sizeof(v17));
  v9 = (int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z((__int64)this, (__int64)&CreateMRTResourceContext_Start, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v11 = (*(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)this + 72LL))(
          this,
          &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
          &v18);
  if ( v11 >= 0 )
  {
    if ( a2 )
    {
      v12 = v18;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (*(int (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v12 + 24LL))(v12, &v14) >= 0
        && v14
        && *v14
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  v17,
                  (size_t *)L"%s;%s",
                  a2) >= 0 )
      {
        v9 = (int)v17[0];
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    v11 = s_SetResourceContext(v18, v9, v6, v5, (__int64)a5);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq(v10, &CreateMRTResourceContext_Stop, a2, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v11;
}
