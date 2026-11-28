/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800C0778
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800C1C00 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800125EC (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180091A64 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800BCA54 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800C31D0 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x1800C3674 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800C39C0 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        struct ITheme **a3)
{
  RTL_SRWLOCK *v5; // r14
  int CustomThemePath; // edi
  RTL_SRWLOCK *v7; // r13
  OLECHAR *Ptr; // r12
  SystemSettings::DataModel::CHighContrastHelper *v9; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v10; // rcx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // ebx
  BSTR v14; // rax
  OLECHAR *v15; // rsi
  BSTR v16; // rax
  OLECHAR *v17; // rbx
  __int64 v18; // rsi
  RTL_SRWLOCK *v19; // r12
  int Ptr_high; // ebx
  unsigned int v21; // r15d
  __int64 v22; // rax
  RTL_SRWLOCK *v23; // rbx
  __int64 v24; // rsi
  __int64 v26; // [rsp+30h] [rbp-D8h]
  __int64 v27; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v28; // [rsp+40h] [rbp-C8h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v30; // [rsp+50h] [rbp-B8h] BYREF
  struct ITheme **v31; // [rsp+58h] [rbp-B0h]
  OLECHAR *v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h]
  GUID pguid; // [rsp+70h] [rbp-98h] BYREF
  WCHAR NewFileName[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszPath[264]; // [rsp+298h] [rbp+190h] BYREF

  v33 = -2LL;
  v31 = a3;
  v5 = this;
  v28 = this;
  CustomThemePath = -2147467259;
  v7 = this + 44;
  AcquireSRWLockShared(this + 44);
  v30 = v7;
  Ptr = (OLECHAR *)v5[34].Ptr;
  v32 = Ptr;
  v5[34].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v30);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)v5)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
                        v9,
                        (const unsigned __int16 *)Ptr) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64 *))(*(_QWORD *)a2 + 544LL))(a2, &v27);
    if ( CustomThemePath >= 0 )
    {
      memset_0(NewFileName, 0, 0x208uLL);
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, LPCWSTR *))(*(_QWORD *)a2 + 248LL))(
                          a2,
                          0xFFFFFFFFLL,
                          &lpExistingFileName);
      if ( CustomThemePath >= 0 )
      {
        memset_0(pszPath, 0, 0x208uLL);
        CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
                            v10,
                            (unsigned __int16 *)pszPath,
                            v11);
        if ( CustomThemePath >= 0 )
        {
          v12 = SHCreateDirectory(0LL, pszPath);
          CustomThemePath = v12;
          if ( v12 > 0 )
            CustomThemePath = (unsigned __int16)v12 | 0x80070000;
          if ( (int)(CustomThemePath + 0x80000000) < 0 || CustomThemePath == -2147024713 )
          {
            CustomThemePath = StringCchPrintfW((wchar_t *)NewFileName, 260LL, L"%s\\%s.theme", pszPath, Ptr);
            if ( CustomThemePath >= 0 )
            {
              v13 = 2;
              do
              {
                if ( !PathFileExistsW(NewFileName) )
                  break;
                LODWORD(v26) = v13;
                CustomThemePath = StringCchPrintfW(
                                    (wchar_t *)NewFileName,
                                    260LL,
                                    L"%s\\%s (%d).theme",
                                    pszPath,
                                    Ptr,
                                    v26);
                ++v13;
              }
              while ( CustomThemePath >= 0 );
              if ( CustomThemePath >= 0 && !CopyFileW(lpExistingFileName, NewFileName, 0) )
                CustomThemePath = ResultFromKnownLastError();
            }
          }
        }
        SysFreeString((BSTR)lpExistingFileName);
        if ( CustomThemePath >= 0 )
        {
          v14 = SysAllocString(NewFileName);
          v15 = v14;
          if ( v14 )
          {
            CustomThemePath = (*(__int64 (__fastcall **)(__int64, BSTR))(*(_QWORD *)v27 + 256LL))(v27, v14);
            if ( CustomThemePath >= 0 )
            {
              if ( CoCreateGuid(&pguid) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v27 + 128LL))(v27, &pguid);
              CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 368LL))(v27);
              if ( CustomThemePath >= 0 )
              {
                CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 512LL))(v27);
                if ( CustomThemePath >= 0 )
                {
                  v16 = SysAllocString(Ptr);
                  v17 = v16;
                  if ( v16 )
                  {
                    CustomThemePath = (*(__int64 (__fastcall **)(__int64, BSTR))(*(_QWORD *)v27 + 32LL))(v27, v16);
                    SysFreeString(v17);
                  }
                  else
                  {
                    CustomThemePath = -2147024882;
                  }
                }
              }
            }
            SysFreeString(v15);
            v18 = 0LL;
            if ( CustomThemePath >= 0 )
            {
              v19 = v28;
              while ( (unsigned int)v18 < 8 )
              {
                AcquireSRWLockShared(v7);
                *(_QWORD *)&pguid.Data1 = v7;
                Ptr_high = HIDWORD(v19[v18 + 35].Ptr);
                v21 = (unsigned int)v19[v18 + 35].Ptr;
                Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
                if ( Ptr_high != v21 )
                  (*(void (__fastcall **)(__int64, wchar_t *, _QWORD))(*(_QWORD *)v27 + 552LL))(
                    v27,
                    (&off_1802A24B0)[2 * (unsigned int)v18],
                    v21);
                Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
                v18 = (unsigned int)(v18 + 1);
              }
              v22 = v27;
              v27 = 0LL;
              *v31 = (struct ITheme *)v22;
              Ptr = v32;
              v5 = v28;
            }
          }
          else
          {
            CustomThemePath = -2147024882;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  CoTaskMemFree(Ptr);
  v23 = v5 + 35;
  v24 = 8LL;
  do
  {
    AcquireSRWLockExclusive(v7);
    v28 = v7;
    LODWORD(v23->Ptr) = HIDWORD(v23->Ptr);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
    ++v23;
    --v24;
  }
  while ( v24 );
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v30);
  return (unsigned int)CustomThemePath;
}
