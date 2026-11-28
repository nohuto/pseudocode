/*
 * XREFs of ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800B8FBC
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800B6AD8 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B8AC0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AB4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  signed int v4; // ebx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  WCHAR *v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  LPCWCH v10; // r14
  unsigned __int64 v11; // rbx
  wchar_t *v12; // rsi
  bool v13; // r9
  _WORD *v14; // r8
  const wchar_t *v15; // rcx
  wchar_t v16; // ax
  unsigned __int64 v17; // rsi
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+40h] [rbp-28h]
  RTL_SRWLOCK *v21; // [rsp+70h] [rbp+8h] BYREF

  v21 = this;
  v2 = 0LL;
  lpString2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a2 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &lpString2,
           a2,
           -1LL);
    if ( v4 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
      v5 = v19;
      v6 = 0LL;
      if ( v19 )
      {
        v7 = (WCHAR *)lpString2;
        do
        {
          if ( !wcschr(L" ", v7[v6]) )
            break;
          ++v6;
        }
        while ( v6 < v5 );
        if ( v6 )
        {
          v8 = v5 - v6;
          memmove_0(v7, &v7[v6], 2 * v8 + 2);
          v19 = v8;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
      v9 = v19;
      v10 = lpString2;
      v11 = v19;
      if ( v19 )
      {
        v12 = (wchar_t *)&lpString2[v19 - 1];
        do
        {
          if ( !wcschr(L" ", *v12) )
            break;
          --v12;
          --v11;
        }
        while ( v11 );
        if ( v11 != v9 )
        {
          v10[v11] = 0;
          v19 = v11;
        }
      }
      v13 = !v10 || !*v10;
      v4 = v13 ? 0x80070057 : 0;
      if ( !v13 )
      {
        v14 = v10;
        if ( *v10 )
        {
          while ( 1 )
          {
            v15 = L"\\/:*?\"<>|'";
            if ( asc_1803ABA40[0] )
              break;
LABEL_26:
            if ( !*++v14 )
              goto LABEL_27;
          }
          v16 = asc_1803ABA40[0];
          while ( v16 != *v14 )
          {
            v16 = v15[1];
            ++v15;
            if ( !v16 )
              goto LABEL_26;
          }
          v4 = -2147024809;
        }
        else
        {
LABEL_27:
          AcquireSRWLockShared(&stru_180463B48);
          v17 = *((_QWORD *)&xmmword_180463B00 + 1);
          v21 = &stru_180463B48;
          if ( *((_QWORD *)&xmmword_180463B00 + 1) )
          {
            while ( CompareStringOrdinal(
                      *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(xmmword_180463B00 + 8 * v2) + 8LL) + 264LL),
                      -1,
                      v10,
                      -1,
                      1) != 2 )
            {
              if ( ++v2 >= v17 )
                goto LABEL_33;
            }
            v4 = -2147024713;
          }
LABEL_33:
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    return (unsigned int)v4;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    return 2147942487LL;
  }
}
