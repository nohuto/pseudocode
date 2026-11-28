/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1800D5F44
 * Callers:
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x1800D65F4 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180095E60 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800AB1F0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800D5784 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?PathIsNotMalicious@@YAJPEBG@Z @ 0x1800D5D70 (-PathIsNotMalicious@@YAJPEBG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1800D6DB0 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ReplaceParameters(
        wchar_t *a1,
        const unsigned __int16 *a2,
        wchar_t *a3,
        const WCHAR *a4,
        unsigned int a5,
        unsigned int *a6,
        int a7,
        IUnknown *punk,
        unsigned int a9,
        void **a10,
        unsigned __int16 **a11)
{
  const unsigned __int16 *v13; // r14
  IUnknown *v15; // rsi
  DWORD CurrentProcessId; // edi
  int IsNotMalicious; // ebx
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  unsigned __int64 v20; // r8
  unsigned int v21; // ecx
  wchar_t *v22; // rdx
  unsigned int v23; // edi
  unsigned __int16 *NextParam; // rax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  int v36; // edi
  unsigned __int16 *v37; // rcx
  int v38; // esi
  unsigned __int64 v39; // r8
  void *v40; // rbx
  UINT v41; // eax
  HANDLE v42; // rax
  LPITEMIDLIST v43; // rcx
  unsigned __int64 v44; // r8
  LPITEMIDLIST v45; // rcx
  unsigned __int64 v46; // r8
  void *v47; // rcx
  __int64 v49; // [rsp+28h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v52; // [rsp+48h] [rbp-C0h]
  __int64 v53; // [rsp+50h] [rbp-B8h]
  __int64 v54; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  struct IShellItem *v56; // [rsp+68h] [rbp-A0h]
  void **v57; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v58; // [rsp+78h] [rbp-90h] BYREF
  __int64 v59; // [rsp+80h] [rbp-88h]
  __int64 v60; // [rsp+88h] [rbp-80h]
  unsigned __int16 *v61; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 **v62; // [rsp+98h] [rbp-70h]
  __int64 v63; // [rsp+A0h] [rbp-68h]
  wchar_t Buffer[264]; // [rsp+A8h] [rbp-60h] BYREF

  v63 = -2LL;
  v13 = a2;
  v15 = punk;
  v56 = (struct IShellItem *)punk;
  v57 = a10;
  v62 = a11;
  CurrentProcessId = 0;
  LODWORD(v54) = 0;
  *a11 = 0LL;
  IsNotMalicious = 0;
  v18 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v19 = *a2;
  if ( *a2 )
  {
    while ( 1 )
    {
      v20 = -1LL;
      if ( IsNotMalicious < 0 )
        goto LABEL_103;
      if ( v19 != 37 )
        goto LABEL_14;
      v21 = *++v13;
      if ( v21 > 0x57 )
        break;
      if ( v21 == 87 )
        goto LABEL_57;
      if ( v21 > 0x49 )
      {
        v25 = v21 - 76;
        if ( !v25 )
          goto LABEL_77;
        v26 = v25 - 7;
        if ( !v26 )
        {
LABEL_74:
          StringCchPrintfW(Buffer, 260LL, L"%ld", a5);
          v20 = -1LL;
          do
            ++v20;
          while ( Buffer[v20] );
LABEL_76:
          v22 = Buffer;
          goto LABEL_81;
        }
        v27 = v26 - 2;
        if ( !v27 )
          goto LABEL_69;
        if ( v27 != 1 )
          goto LABEL_14;
LABEL_32:
        if ( a1 && *a1 )
        {
          do
            ++v20;
          while ( a1[v20] );
          goto LABEL_80;
        }
        if ( !a4 || !*a4 )
          goto LABEL_24;
        IsNotMalicious = PathIsNotMalicious(a4);
        if ( IsNotMalicious >= 0 )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( a4[v20] );
          goto LABEL_68;
        }
        goto LABEL_54;
      }
      if ( v21 == 73 )
        goto LABEL_82;
      if ( v21 == 42 )
      {
        if ( !a3 )
          goto LABEL_54;
        do
          ++v20;
        while ( a3[v20] );
        v22 = a3;
        goto LABEL_81;
      }
      if ( v21 <= 0x2F )
        goto LABEL_14;
      if ( v21 <= 0x31 )
      {
        if ( !a1 || !*a1 )
          goto LABEL_24;
        do
          ++v20;
        while ( a1[v20] );
        goto LABEL_80;
      }
      if ( v21 > 0x39 )
      {
        if ( v21 != 68 )
        {
          if ( v21 != 72 )
            goto LABEL_14;
LABEL_92:
          StringCchPrintfW(Buffer, 260LL, L"%X", 0LL);
          v20 = -1LL;
          do
            ++v20;
          while ( Buffer[v20] );
          goto LABEL_76;
        }
LABEL_95:
        pv = 0LL;
        IsNotMalicious = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, __int64))v15->__vftable[1].Release)(
                           v15,
                           2147647488LL,
                           &pv,
                           2147943555LL);
        if ( IsNotMalicious >= 0 )
        {
          v46 = -1LL;
          do
            ++v46;
          while ( *((_WORD *)pv + v46) );
          IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             &v51,
                             (char *)pv,
                             v46);
        }
        v47 = pv;
        pv = 0LL;
        CoTaskMemFree(v47);
        goto LABEL_54;
      }
      v23 = v21 - 50;
      NextParam = a3;
      if ( a3 )
      {
        while ( v23 )
        {
          NextParam = _GetNextParam((PCWSTR)NextParam, 0LL);
          --v23;
          if ( !NextParam )
            goto LABEL_54;
        }
        _GetNextParam((PCWSTR)NextParam, &v61);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v51, (char *)v61);
      }
LABEL_54:
      v19 = *++v13;
      if ( !*v13 )
      {
        if ( IsNotMalicious < 0 )
          goto LABEL_103;
        v18 = v51;
        goto LABEL_102;
      }
      CurrentProcessId = v54;
    }
    v28 = v21 - 100;
    if ( !v28 )
      goto LABEL_95;
    v29 = v28 - 4;
    if ( !v29 )
      goto LABEL_92;
    v30 = v29 - 1;
    if ( !v30 )
    {
LABEL_82:
      ppidl = 0LL;
      IsNotMalicious = SHGetIDListFromObject(v15, &ppidl);
      if ( IsNotMalicious >= 0 )
      {
        if ( !CurrentProcessId )
        {
          CurrentProcessId = GetCurrentProcessId();
          LODWORD(v54) = CurrentProcessId;
        }
        v40 = *v57;
        if ( !*v57 )
        {
          v41 = ILGetSize(ppidl);
          v42 = SHAllocShared(ppidl, v41, CurrentProcessId);
          *v57 = v42;
          LODWORD(v40) = (_DWORD)v42;
          if ( !v42 )
          {
            v43 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v43);
            IsNotMalicious = -2147024882;
            goto LABEL_103;
          }
        }
        LODWORD(v49) = GetCurrentProcessId();
        StringCchPrintfW(Buffer, 260LL, L":%ld:%ld", (unsigned int)v40, v49);
        v44 = -1LL;
        do
          ++v44;
        while ( Buffer[v44] );
        IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           &v51,
                           (char *)Buffer,
                           v44);
      }
      v45 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v45);
      goto LABEL_54;
    }
    v31 = v30 - 3;
    if ( !v31 )
    {
LABEL_77:
      if ( !a1 || !*a1 )
        goto LABEL_24;
      do
        ++v20;
      while ( a1[v20] );
LABEL_80:
      v22 = a1;
LABEL_81:
      IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         &v51,
                         (char *)v22,
                         v20);
      goto LABEL_54;
    }
    v32 = v31 - 7;
    if ( !v32 )
      goto LABEL_74;
    v33 = v32 - 2;
    if ( !v33 )
    {
LABEL_69:
      v58 = 0LL;
      v59 = 0LL;
      v60 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v58);
      v59 = -1LL;
      v60 = -1LL;
      if ( (int)GetOriginURLFromExpandoProperties((struct IShellItem *)v15, (PWSTR *)&v58) >= 0 )
      {
        v39 = -1LL;
        do
          ++v39;
        while ( v58[v39] );
        IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           &v51,
                           (char *)v58,
                           v39);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v58);
      goto LABEL_54;
    }
    v34 = v33 - 1;
    if ( !v34 )
      goto LABEL_32;
    v35 = v34 - 1;
    if ( v35 )
    {
      if ( v35 != 7 )
        goto LABEL_14;
      if ( (unsigned __int16)(*++v13 - 50) > 7u )
      {
        v13 -= 2;
LABEL_14:
        v20 = 1LL;
        v22 = (wchar_t *)v13;
        goto LABEL_81;
      }
      v36 = 2;
      v37 = a3;
      v38 = *v13 - 48;
      if ( v38 <= 2 )
      {
LABEL_50:
        if ( v37 )
        {
          do
            ++v20;
          while ( v37[v20] );
          IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             &v51,
                             (char *)v37,
                             v20);
        }
      }
      else
      {
        while ( v37 )
        {
          v37 = _GetNextParam((PCWSTR)v37, 0LL);
          if ( ++v36 >= v38 )
          {
            v20 = -1LL;
            goto LABEL_50;
          }
        }
      }
      v15 = (IUnknown *)v56;
      goto LABEL_54;
    }
LABEL_57:
    if ( !a4 || !*a4 )
    {
LABEL_24:
      IsNotMalicious = -2147023741;
      goto LABEL_54;
    }
    IsNotMalicious = PathIsNotMalicious(a4);
    if ( IsNotMalicious >= 0 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( a4[v20] );
LABEL_68:
      v22 = (wchar_t *)a4;
      goto LABEL_81;
    }
    goto LABEL_54;
  }
LABEL_102:
  v51 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  *v62 = (unsigned __int16 *)v18;
LABEL_103:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
  return (unsigned int)IsNotMalicious;
}
