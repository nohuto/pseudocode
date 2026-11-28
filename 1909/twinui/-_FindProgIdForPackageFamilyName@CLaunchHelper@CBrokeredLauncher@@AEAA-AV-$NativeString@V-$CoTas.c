/*
 * XREFs of ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@@Z @ 0x1800A3D4C
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A40A0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A4010 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014FDC4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18015161C (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        HSTRING a4,
        _DWORD *a5)
{
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rbx
  unsigned __int32 v11; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rbx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  const char *v18; // r9
  _WORD *v19; // rcx
  __int64 v20; // rdx
  char *v21; // rax
  __int64 v22; // r8
  __int16 v23; // r10
  _WORD *v24; // rax
  __int64 *v25; // [rsp+28h] [rbp-E0h]
  unsigned int v26; // [rsp+28h] [rbp-E0h]
  __int64 v27; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  int (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+60h] [rbp-A8h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+64h] [rbp-A4h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h]
  _QWORD *v36; // [rsp+78h] [rbp-90h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-88h] BYREF
  __int64 v38; // [rsp+98h] [rbp-70h]
  WCHAR packageFamilyName[72]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v35 = -2LL;
  v36 = a2;
  *a5 = 0;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v32 = 1;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v25 = &v31;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)a3 + 24LL))(
         a3,
         0LL,
         &BHID_EnumAssocHandlers,
         &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da);
  if ( v8 >= 0 )
  {
    v30 = 0LL;
    while ( 1 )
    {
      v9 = v31;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v30) )
        goto LABEL_11;
      v29 = 0LL;
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      if ( (**v30)(v30, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v29) >= 0 )
      {
        v10 = v29;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v10 + 32LL))(v10, &hstringHeader) >= 0 )
        {
          packageFamilyNameLength[0] = 65;
          packageRelativeApplicationIdLength = 66;
          v11 = ParseApplicationUserModelId(
                  (PCWSTR)hstringHeader.Reserved.Reserved1,
                  packageFamilyNameLength,
                  packageFamilyName,
                  &packageRelativeApplicationIdLength,
                  packageRelativeApplicationId);
          if ( v11 )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x94D,
              (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)v11,
              v26);
            break;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(a4, 0LL);
          if ( CompareStringOrdinal(packageFamilyName, -1, StringRawBuffer, -1, 1) == 2 )
          {
            v28 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(&v30, &v28) >= 0 )
            {
              v13 = v28;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a2);
              a2[1] = -1LL;
              a2[2] = -1LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, a2) >= 0 )
              {
                *a5 = 3;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_11:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                goto LABEL_12;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
  }
  if ( v8 == -2147023741 )
    v8 = 0;
LABEL_12:
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x963,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v8,
      (int)v25);
    __debugbreak();
  }
  if ( !*a2 || !*(_WORD *)*a2 )
  {
    v28 = 0LL;
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.PackageFamily",
      0x2Fu,
      0x2Eu);
    v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
            v38,
            &v28);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x969,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v15,
        (int)v25);
    v38 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v28 + 192LL))(v28, 0LL, a4, &v27);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x96C,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v16,
        (int)v25);
      __debugbreak();
    }
    if ( (_BYTE)v27 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x973,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070483LL,
        (int)v25);
      __debugbreak();
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)a2,
            7uLL);
    v18 = (const char *)(unsigned int)v17;
    if ( v17 >= 0 )
    {
      v19 = (_WORD *)*a2;
      v20 = 8LL;
      v21 = (char *)L"Unknown" - *a2;
      do
      {
        v22 = v20 - 1;
        if ( v20 == 1 )
          break;
        v23 = *(_WORD *)((char *)v19 + (_QWORD)v21);
        if ( !v23 )
          break;
        *v19++ = v23;
        --v20;
      }
      while ( v22 );
      v24 = v19 - 1;
      if ( v20 )
        v24 = v19;
      *v24 = 0;
      a2[1] = 7LL;
    }
    if ( (int)v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x978,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        v18,
        (int)v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return a2;
}
