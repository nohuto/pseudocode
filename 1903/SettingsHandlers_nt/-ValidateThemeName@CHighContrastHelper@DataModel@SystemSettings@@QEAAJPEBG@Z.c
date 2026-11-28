/*
 * XREFs of ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800E0080
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800DD654 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800DF890 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     memmove_0 @ 0x180019CF4 (memmove_0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7A4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5A0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0604 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v3; // edi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  WCHAR *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  LPCWCH v9; // rsi
  wchar_t *v10; // r14
  _WORD *v11; // rax
  const wchar_t *v12; // rdx
  wchar_t v13; // cx
  unsigned __int64 v14; // r14
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v19; // [rsp+70h] [rbp+20h] BYREF

  v19 = this;
  v2 = 0LL;
  lpString2 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( !a2 )
    goto LABEL_32;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &lpString2,
         a2,
         -1LL);
  if ( v3 < 0 )
    goto LABEL_33;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
  v4 = v17;
  v5 = 0LL;
  if ( v17 )
  {
    v6 = (WCHAR *)lpString2;
    do
    {
      if ( !wcschr(L" ", v6[v5]) )
        break;
      ++v5;
    }
    while ( v5 < v4 );
    if ( v5 )
    {
      v7 = v4 - v5;
      memmove_0(v6, &v6[v5], 2 * v7 + 2);
      v17 = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
  v8 = v17;
  v9 = lpString2;
  if ( v17 )
  {
    v10 = (wchar_t *)&lpString2[v17 - 1];
    do
    {
      if ( !wcschr(L" ", *v10) )
        break;
      --v10;
      --v8;
    }
    while ( v8 );
    if ( v8 != v17 )
    {
      v9[v8] = 0;
      v17 = v8;
    }
  }
  if ( !v9 || !*v9 )
  {
LABEL_32:
    v3 = -2147024809;
    goto LABEL_33;
  }
  v3 = 0;
  v11 = v9;
  while ( 1 )
  {
    v12 = L"\\/:*?\"<>|'";
    if ( asc_1802E9F10[0] )
    {
      v13 = asc_1802E9F10[0];
      while ( v13 != *v11 )
      {
        v13 = *++v12;
        if ( !*v12 )
          goto LABEL_24;
      }
      v3 = -2147024809;
    }
LABEL_24:
    if ( v3 < 0 )
      break;
    if ( !*++v11 )
    {
      AcquireSRWLockShared(&SRWLock);
      v19 = &SRWLock;
      v14 = *((_QWORD *)&xmmword_180365A50 + 1);
      if ( *((_QWORD *)&xmmword_180365A50 + 1) )
      {
        while ( CompareStringOrdinal(
                  *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(xmmword_180365A50 + 8 * v2) + 8LL) + 264LL),
                  -1,
                  v9,
                  -1,
                  1) != 2 )
        {
          if ( ++v2 >= v14 )
            goto LABEL_31;
        }
        v3 = -2147024713;
      }
LABEL_31:
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
      break;
    }
  }
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)v3;
}
