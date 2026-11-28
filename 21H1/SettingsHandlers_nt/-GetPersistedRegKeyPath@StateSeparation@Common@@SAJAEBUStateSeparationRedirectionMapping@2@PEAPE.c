/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18022ED04
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180228C5C (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18022EB80 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18022EC00 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18022F738 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     GetProcAddress_0 @ 0x180235D3C (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x180235D60 (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x180235D78 (LoadLibraryExW_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        const struct Common::StateSeparationRedirectionMapping *a1,
        unsigned __int16 **a2)
{
  int IsStateSeparationEnabled; // ebx
  unsigned __int16 **v4; // r8
  __int64 v5; // rdx
  unsigned __int16 **v7; // r8
  PVOID v8; // rax
  Common *v9; // rcx
  int v10; // eax
  PRTL_AVL_TABLE v11; // rbx
  unsigned int v12; // esi
  __int64 v13; // r9
  __int64 v14; // rdx
  PVOID v15; // rax
  unsigned __int16 **v16; // r8
  Common *v17; // rcx
  int v18; // eax
  HMODULE Library; // rax
  HMODULE v20; // rbx
  FARPROC GetPersistedRegistryLocationW; // rax
  __int64 (__fastcall *v22)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rsi
  void *v23; // rdi
  unsigned int v24; // eax
  void *v25; // r15
  int v26; // eax
  void *v27; // r14
  const unsigned __int16 *v28; // rdx
  int v29; // eax
  void *v30; // r15
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  unsigned __int16 **v33; // r8
  __int128 Buffer; // [rsp+30h] [rbp-30h] BYREF
  int v35; // [rsp+40h] [rbp-20h]
  __int128 v36; // [rsp+48h] [rbp-18h] BYREF
  int v37; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  const struct Common::StateSeparationRedirectionMapping *NewElement; // [rsp+90h] [rbp+30h] BYREF
  size_t Size; // [rsp+A0h] [rbp+40h] BYREF

  NewElement = a1;
  LOBYTE(NewElement) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&NewElement);
  if ( IsStateSeparationEnabled < 0 )
  {
    v5 = 251LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled);
    return (unsigned int)IsStateSeparationEnabled;
  }
  if ( !(_BYTE)NewElement )
  {
    IsStateSeparationEnabled = Common::CopyStringToOutput(
                                 (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                                            "on\\AppModel\\Deployment",
                                 (unsigned __int16 *)a2,
                                 v4);
    if ( IsStateSeparationEnabled < 0 )
    {
      v5 = 255LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  RtlAcquireSRWLockShared(&stru_1803A28B0);
  if ( Table
    && (Buffer = (unsigned __int64)Common::StateSeparation::AppModelDeploymentNotifications,
        (v8 = RtlLookupElementGenericTableAvl(Table, &Buffer)) != 0LL) )
  {
    v9 = (Common *)*((_QWORD *)v8 + 1);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = Common::CopyStringToOutput(v9, (unsigned __int16 *)a2, v7);
    IsStateSeparationEnabled = v10;
    if ( v10 >= 0 )
      IsStateSeparationEnabled = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)v10);
    RtlReleaseSRWLockShared(&stru_1803A28B0);
    return (unsigned int)IsStateSeparationEnabled;
  }
  RtlReleaseSRWLockShared(&stru_1803A28B0);
  RtlAcquireSRWLockExclusive(&stru_1803A28B0);
  v11 = Table;
  if ( !Table )
  {
    v11 = (PRTL_AVL_TABLE)operator new(0x78uLL);
    if ( v11 )
    {
      v11[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
      v11[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
      RtlInitializeGenericTableAvl(
        v11,
        (PRTL_AVL_COMPARE_ROUTINE)Common::GenericMapCaseInsensitiveCompare,
        Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate,
        (PRTL_AVL_FREE_ROUTINE)std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate,
        0LL);
    }
    else
    {
      v11 = 0LL;
    }
    Table = v11;
    if ( !v11 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)0x8007000ELL);
      v13 = 2147942414LL;
      v14 = 271LL;
      goto LABEL_29;
    }
  }
  Buffer = (unsigned __int64)Common::StateSeparation::AppModelDeploymentNotifications;
  v15 = RtlLookupElementGenericTableAvl(v11, &Buffer);
  if ( v15 )
    v17 = (Common *)*((_QWORD *)v15 + 1);
  else
    v17 = 0LL;
  if ( v17 )
  {
    v18 = Common::CopyStringToOutput(v17, (unsigned __int16 *)a2, v16);
    v12 = v18;
    if ( v18 >= 0 )
    {
      v12 = 0;
      goto LABEL_55;
    }
    v13 = (unsigned int)v18;
    v14 = 279LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)v13);
LABEL_55:
    RtlReleaseSRWLockExclusive(&stru_1803A28B0);
    return v12;
  }
  Library = LoadLibraryExW_0(L"kernelbase.dll", 0LL, 0x800u);
  v20 = Library;
  if ( Library )
  {
    GetPersistedRegistryLocationW = GetProcAddress_0(Library, "GetPersistedRegistryLocationW");
    v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))GetPersistedRegistryLocationW;
    if ( GetPersistedRegistryLocationW )
    {
      v23 = 0LL;
      LODWORD(Size) = 0;
      v24 = ((__int64 (__fastcall *)(unsigned __int16 *const, const wchar_t *, _QWORD, _QWORD, size_t *))GetPersistedRegistryLocationW)(
              Common::StateSeparation::AppModelDeploymentNotifications,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
              0LL,
              0LL,
              &Size);
      if ( v24 == 234 )
      {
        v25 = operator new((unsigned int)Size);
        if ( !v25 )
        {
          v12 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x130,
            (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_54;
        }
        operator delete(0LL);
        v23 = v25;
        v24 = v22(
                Common::StateSeparation::AppModelDeploymentNotifications,
                L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
                v25,
                (unsigned int)Size,
                &Size);
      }
      if ( v24 )
      {
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x139,
                (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                (const char *)v24);
LABEL_54:
        operator delete(v23);
        FreeLibrary_0(v20);
        goto LABEL_55;
      }
      *a2 = (unsigned __int16 *)v23;
      v23 = 0LL;
      v35 = 0;
      Buffer = 0LL;
      v26 = Common::StringBuffer::SetValueFromString(
              (Common::StringBuffer *)&Buffer,
              Common::StateSeparation::AppModelDeploymentNotifications);
      v12 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13E,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v26);
        v27 = (void *)*((_QWORD *)&Buffer + 1);
LABEL_52:
        if ( v27 )
          operator delete[](v27);
        goto LABEL_54;
      }
      v28 = *a2;
      v37 = 0;
      v36 = 0LL;
      v29 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v36, v28);
      v27 = (void *)*((_QWORD *)&Buffer + 1);
      v12 = v29;
      v30 = (void *)*((_QWORD *)&v36 + 1);
      if ( v29 >= 0 )
      {
        *(_QWORD *)&Buffer = *((_QWORD *)&Buffer + 1);
        *((_QWORD *)&Buffer + 1) = *((_QWORD *)&v36 + 1);
        if ( RtlInsertElementGenericTableAvl(Table, &Buffer, 0x10u, (PBOOLEAN)&NewElement) )
        {
          if ( (_BYTE)NewElement )
          {
            v27 = 0LL;
            v30 = 0LL;
            v12 = 0;
            goto LABEL_50;
          }
          v12 = -2147024198;
        }
        else
        {
          v12 = -2147024882;
        }
        v31 = v12;
        v32 = 321LL;
      }
      else
      {
        v31 = (unsigned int)v29;
        v32 = 320LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v31);
LABEL_50:
      if ( v30 )
        operator delete[](v30);
      goto LABEL_52;
    }
    FreeLibrary_0(v20);
  }
  RtlReleaseSRWLockExclusive(&stru_1803A28B0);
  IsStateSeparationEnabled = Common::CopyStringToOutput(
                               (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion"
                                          "\\AppModel\\Deployment",
                               (unsigned __int16 *)a2,
                               v33);
  if ( IsStateSeparationEnabled < 0 )
  {
    v5 = 331LL;
    goto LABEL_3;
  }
  return 0LL;
}
