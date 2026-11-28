/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x180063184
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180066950 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131E8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x180062F44 (--0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(
        struct ITheme *a1,
        unsigned __int16 ***a2)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rax
  unsigned __int16 **v6; // rsi
  signed int ResourceStringById; // edi
  unsigned __int16 **v8; // rcx
  unsigned __int16 **v9; // r8
  wchar_t *Str; // [rsp+38h] [rbp-D0h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  wchar_t SubStr[264]; // [rsp+58h] [rbp-B0h] BYREF

  v14 = -2LL;
  *a2 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v5 = (RTL_SRWLOCK *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(v5);
    v13 = v4;
    v6 = (unsigned __int16 **)v4;
  }
  ResourceStringById = v6 == 0LL ? 0x8007000E : 0;
  v8 = v6;
  if ( v6 )
  {
    if ( a1 )
    {
      ResourceStringById = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)a1 + 24LL))(a1, &bstrString);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = CoAllocString((IMalloc *)bstrString, v6 + 33);
        if ( ResourceStringById >= 0 )
        {
          ResourceStringById = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 280LL))(
                                 a1,
                                 0xFFFFFFFFLL,
                                 &Str);
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = CoAllocString((IMalloc *)Str, v6 + 32);
            if ( ResourceStringById >= 0 )
            {
              memset_0(SubStr, 0, 0x208uLL);
              ResourceStringById = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0LL, 0LL, SubStr, 260);
              if ( ResourceStringById >= 0 )
                ResourceStringById = StringCchCatW(SubStr, 260LL, (char *)L"\\Microsoft\\Windows\\Themes");
              if ( ResourceStringById >= 0 )
              {
                if ( wcsstr(Str, SubStr) )
                  LODWORD(v4[31].Ptr) = 5;
                else
                  ResourceStringById = (*(__int64 (__fastcall **)(struct ITheme *, unsigned __int16 **))(*(_QWORD *)a1 + 456LL))(
                                         a1,
                                         v6 + 31);
              }
            }
            SysFreeString((BSTR)Str);
          }
        }
        SysFreeString(bstrString);
      }
    }
    else
    {
      ResourceStringById = CoAllocString((IMalloc *)L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", v6 + 32);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"NotHighContrastTheme",
                               v6 + 33,
                               v9);
        if ( ResourceStringById >= 0 )
          LODWORD(v4[43].Ptr) = 2;
      }
    }
    v8 = v6;
    if ( ResourceStringById >= 0 )
    {
      *a2 = v6;
      v8 = 0LL;
    }
  }
  if ( v8 )
    (*((void (__fastcall **)(unsigned __int16 **))*v8 + 2))(v8);
  return (unsigned int)ResourceStringById;
}
