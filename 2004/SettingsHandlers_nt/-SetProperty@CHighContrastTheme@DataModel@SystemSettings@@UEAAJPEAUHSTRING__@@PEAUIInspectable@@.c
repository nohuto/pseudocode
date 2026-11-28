/*
 * XREFs of ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800637D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x1800643AC (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x180064468 (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800659D0 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable *a3)
{
  int SureThemeLoaded; // edi
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v8; // r8
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rbx
  const unsigned __int16 *v11; // rax
  SystemSettings::DataModel::CHighContrastHelper *v12; // rcx
  RTL_SRWLOCK *v13; // rbx
  IMalloc *v14; // rax
  const unsigned __int16 *v15; // rax
  __int64 v16; // rcx
  __int64 v18[4]; // [rsp+30h] [rbp-20h] BYREF
  HSTRING stringa; // [rsp+88h] [rbp+38h] BYREF

  v18[1] = -2LL;
  SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
  if ( SureThemeLoaded >= 0 )
  {
    if ( CompareStringOrdinal(*((LPCWCH *)this + 32), -1, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", -1, 1) == 2 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v18[0] = 0LL;
      lpVtbl = a3->lpVtbl;
      v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v18);
      SureThemeLoaded = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                          a3,
                          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                          v8);
      if ( SureThemeLoaded >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
        {
          stringa = 0LL;
          v10 = v18[0];
          WindowsDeleteString(0LL);
          stringa = 0LL;
          SureThemeLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(v12, v11);
            if ( SureThemeLoaded >= 0 )
            {
              v13 = (RTL_SRWLOCK *)((char *)this + 352);
              AcquireSRWLockExclusive((PSRWLOCK)this + 44);
              v18[2] = (__int64)this + 352;
              CoTaskMemFree(*((LPVOID *)this + 34));
              v14 = (IMalloc *)WindowsGetStringRawBuffer(stringa, 0LL);
              SureThemeLoaded = CoAllocString(v14, (unsigned __int16 **)this + 34);
              if ( this != (SystemSettings::DataModel::CHighContrastTheme *)-352LL )
              {
                ReleaseSRWLockExclusive((PSRWLOCK)this + 44);
                v13 = 0LL;
              }
              if ( v13 )
                ReleaseSRWLockExclusive(v13);
            }
          }
          WindowsDeleteString(stringa);
        }
        else
        {
          SureThemeLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18[0] + 96LL))(v18[0], &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_SetHCColor(
                                this,
                                v15,
                                (unsigned int)stringa);
          }
        }
      }
      v16 = v18[0];
      if ( v18[0] )
      {
        v18[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return (unsigned int)SureThemeLoaded;
}
