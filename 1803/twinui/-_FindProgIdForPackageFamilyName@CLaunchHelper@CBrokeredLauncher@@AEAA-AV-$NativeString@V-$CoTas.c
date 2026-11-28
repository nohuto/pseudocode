/*
 * XREFs of ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@@Z @ 0x1800ECCA4
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800EC734 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D79F0 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D88D4 (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800EFC5C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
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
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const char *v17; // r9
  _WORD *v18; // rcx
  __int64 v19; // rdx
  char *v20; // rax
  __int64 v21; // r8
  __int16 v22; // r10
  _WORD *v23; // rax
  unsigned int packageRelativeApplicationId; // [rsp+20h] [rbp-E0h]
  _BYTE v26[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+5Ch] [rbp-A4h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  _QWORD *v35; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER applicationUserModelId; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v39[72]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v34 = -2LL;
  v35 = a2;
  *a5 = 0;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v31 = 1;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a3 + 24LL))(
         a3,
         0LL,
         &BHID_EnumAssocHandlers,
         &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
         &v30);
  if ( v8 >= 0 )
  {
    v29 = 0LL;
    while ( 1 )
    {
      v9 = v30;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v29) )
        goto LABEL_13;
      v28 = 0LL;
      memset(&applicationUserModelId, 0, sizeof(applicationUserModelId));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      if ( (**v29)(v29, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v28) >= 0 )
      {
        v10 = v28;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
        *(_QWORD *)&applicationUserModelId.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&applicationUserModelId.Reserved.Reserved2[16] = -1LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v10 + 32LL))(v10, &applicationUserModelId) >= 0 )
        {
          packageFamilyNameLength = 65;
          packageRelativeApplicationIdLength = 66;
          v11 = ParseApplicationUserModelId(
                  (PCWSTR)applicationUserModelId.Reserved.Reserved1,
                  &packageFamilyNameLength,
                  packageFamilyName,
                  &packageRelativeApplicationIdLength,
                  v39);
          if ( v11 )
          {
            wil::details::in1diag3::_Throw_Win32(
              retaddr,
              (void *)0x7E2,
              (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)v11,
              packageRelativeApplicationId);
            break;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(a4, 0LL);
          if ( CompareStringOrdinal(packageFamilyName, -1, StringRawBuffer, -1, 1) == 2 )
          {
            v27 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(&v29, &v27) >= 0 )
            {
              v13 = v27;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a2);
              a2[1] = -1LL;
              a2[2] = -1LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, a2) >= 0 )
              {
                *a5 = 3;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_13:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                goto LABEL_17;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    }
  }
  if ( v8 == -2147023741 )
    v8 = 0;
LABEL_17:
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2040LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  if ( !*a2 || !*(_WORD *)*a2 )
  {
    v27 = 0LL;
    v37 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &applicationUserModelId,
      L"Windows.Internal.StateRepository.PackageFamily",
      0x2Fu,
      0x2Eu);
    v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
            v37,
            &v27);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2046LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v14);
    v37 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, _BYTE *))(*(_QWORD *)v27 + 192LL))(v27, 0LL, a4, v26);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2049LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v15);
      __debugbreak();
    }
    if ( v26[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2056LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070483LL);
      __debugbreak();
    }
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)a2,
            7uLL);
    v17 = (const char *)(unsigned int)v16;
    if ( v16 >= 0 )
    {
      v18 = (_WORD *)*a2;
      v19 = 8LL;
      v20 = (char *)L"Unknown" - *a2;
      do
      {
        v21 = v19 - 1;
        if ( v19 == 1 )
          break;
        v22 = *(_WORD *)((char *)v18 + (_QWORD)v20);
        if ( !v22 )
          break;
        *v18++ = v22;
        --v19;
      }
      while ( v21 );
      v23 = v18 - 1;
      if ( v19 )
        v23 = v18;
      *v23 = 0;
      a2[1] = 7LL;
    }
    if ( (int)v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2061LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  return a2;
}
