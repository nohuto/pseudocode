/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180063840
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065860 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131F8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006414C (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180065530 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        struct ITheme **a3)
{
  RTL_SRWLOCK *v5; // r13
  signed int v6; // esi
  RTL_SRWLOCK *v7; // r14
  RTL_SRWLOCK *v8; // rdi
  OLECHAR *Ptr; // r12
  SystemSettings::DataModel::CHighContrastHelper *v10; // rcx
  int v11; // eax
  int v12; // ebx
  signed int LastError; // eax
  OLECHAR *v14; // rbx
  OLECHAR *v15; // r15
  __int64 v16; // r15
  RTL_SRWLOCK *v17; // rdi
  RTL_SRWLOCK *v18; // rbx
  int Ptr_high; // eax
  unsigned int v20; // r13d
  struct ITheme *v21; // rcx
  RTL_SRWLOCK *v22; // rbx
  __int64 v23; // r15
  __int64 v25; // [rsp+30h] [rbp-D8h]
  struct ITheme *v26; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h]
  LPCWSTR lpExistingFileName; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v29; // [rsp+50h] [rbp-B8h]
  RTL_SRWLOCK *v30; // [rsp+58h] [rbp-B0h]
  struct ITheme **v31; // [rsp+60h] [rbp-A8h]
  OLECHAR *v32; // [rsp+68h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-98h]
  GUID pguid; // [rsp+78h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR NewFileName[264]; // [rsp+298h] [rbp+190h] BYREF

  v33 = -2LL;
  v31 = a3;
  v5 = this;
  v30 = this;
  v6 = -2147467259;
  v7 = this + 44;
  AcquireSRWLockShared(this + 44);
  v8 = v7;
  v29 = v7;
  Ptr = (OLECHAR *)v5[34].Ptr;
  v32 = Ptr;
  v5[34].Ptr = 0LL;
  if ( v7 )
  {
    ReleaseSRWLockShared(v7);
    v8 = 0LL;
    v29 = 0LL;
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)v5)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
                        v10,
                        (const unsigned __int16 *)Ptr) )
  {
    v26 = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct ITheme *, struct ITheme **))(*(_QWORD *)a2 + 576LL))(a2, &v26);
    if ( v6 < 0 )
      goto LABEL_45;
    memset_0(NewFileName, 0, 0x208uLL);
    v6 = (*(__int64 (__fastcall **)(struct ITheme *, __int64, LPCWSTR *))(*(_QWORD *)a2 + 280LL))(
           a2,
           0xFFFFFFFFLL,
           &lpExistingFileName);
    if ( v6 < 0 )
      goto LABEL_45;
    memset_0(pszPath, 0, 0x208uLL);
    v6 = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0LL, 0LL, pszPath, 260);
    if ( v6 >= 0 )
      v6 = StringCchCatW((unsigned __int16 *)pszPath, 260LL, (char *)L"\\Microsoft\\Windows\\Themes");
    if ( v6 >= 0 )
    {
      v11 = SHCreateDirectory(0LL, pszPath);
      v6 = (unsigned __int16)v11 | 0x80070000;
      if ( v11 <= 0 )
        v6 = v11;
      if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024713 )
      {
        v6 = StringCchPrintfW((wchar_t *)NewFileName, 260LL, L"%s\\%s.theme", pszPath, Ptr);
        if ( v6 >= 0 )
        {
          v12 = 2;
          do
          {
            if ( !PathFileExistsW(NewFileName) )
              break;
            LODWORD(v25) = v12;
            v6 = StringCchPrintfW((wchar_t *)NewFileName, 260LL, L"%s\\%s (%d).theme", pszPath, Ptr, v25);
            ++v12;
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 && !CopyFileW(lpExistingFileName, NewFileName, 0) )
          {
            LastError = GetLastError();
            v6 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v6 = LastError;
            if ( v6 >= 0 )
              v6 = -2147467259;
          }
        }
      }
    }
    SysFreeString((BSTR)lpExistingFileName);
    if ( v6 < 0 )
      goto LABEL_45;
    v14 = SysAllocString(NewFileName);
    v6 = v14 == 0LL ? 0x8007000E : 0;
    if ( v14 )
    {
      v6 = (*(__int64 (__fastcall **)(struct ITheme *, OLECHAR *))(*(_QWORD *)v26 + 288LL))(v26, v14);
      if ( v6 >= 0 )
      {
        if ( CoCreateGuid(&pguid) >= 0 )
          (*(void (__fastcall **)(struct ITheme *, GUID *))(*(_QWORD *)v26 + 128LL))(v26, &pguid);
        v6 = (*(__int64 (__fastcall **)(struct ITheme *))(*(_QWORD *)v26 + 400LL))(v26);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(struct ITheme *))(*(_QWORD *)v26 + 544LL))(v26);
          if ( v6 >= 0 )
          {
            v15 = SysAllocString(Ptr);
            v6 = v15 == 0LL ? 0x8007000E : 0;
            if ( v15 )
            {
              v6 = (*(__int64 (__fastcall **)(struct ITheme *, OLECHAR *))(*(_QWORD *)v26 + 32LL))(v26, v15);
              SysFreeString(v15);
            }
          }
        }
      }
      SysFreeString(v14);
    }
    v16 = 0LL;
    if ( v6 < 0 )
    {
LABEL_45:
      v21 = v26;
    }
    else
    {
      v17 = v30;
      while ( (unsigned int)v16 < 8 )
      {
        AcquireSRWLockShared(v7);
        v18 = v7;
        *(_QWORD *)&pguid.Data1 = v7;
        Ptr_high = HIDWORD(v17[v16 + 35].Ptr);
        LODWORD(v27) = Ptr_high;
        v20 = (unsigned int)v17[v16 + 35].Ptr;
        if ( v7 )
        {
          ReleaseSRWLockShared(v7);
          v18 = 0LL;
          *(_QWORD *)&pguid.Data1 = 0LL;
          Ptr_high = v27;
        }
        if ( Ptr_high != v20 )
          (*(void (__fastcall **)(struct ITheme *, wchar_t *, _QWORD))(*(_QWORD *)v26 + 584LL))(
            v26,
            (&off_18028B650)[2 * (unsigned int)v16],
            v20);
        if ( v18 )
          ReleaseSRWLockShared(v18);
        v16 = (unsigned int)(v16 + 1);
      }
      v21 = 0LL;
      *v31 = v26;
      v8 = v29;
      v5 = v30;
      Ptr = v32;
    }
    if ( v21 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  CoTaskMemFree(Ptr);
  v22 = v5 + 35;
  v23 = 8LL;
  do
  {
    AcquireSRWLockExclusive(v7);
    LODWORD(v22->Ptr) = HIDWORD(v22->Ptr);
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    ++v22;
    --v23;
  }
  while ( v23 );
  if ( v8 )
    ReleaseSRWLockShared(v8);
  return (unsigned int)v6;
}
