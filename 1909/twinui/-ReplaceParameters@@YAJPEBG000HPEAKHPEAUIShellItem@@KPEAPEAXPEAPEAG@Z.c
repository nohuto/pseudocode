/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18014ED8C
 * Callers:
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x18014F488 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180121B18 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801289B8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18014E128 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?PathIsNotMalicious@@YAJPEBG@Z @ 0x18014E970 (-PathIsNotMalicious@@YAJPEBG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x18014FC24 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ReplaceParameters(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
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
  unsigned __int16 *v22; // rdx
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
  void **v40; // rbx
  UINT v41; // eax
  HANDLE v42; // rax
  LPITEMIDLIST v43; // rcx
  unsigned int v44; // ebx
  unsigned __int64 v45; // r8
  LPITEMIDLIST v46; // rcx
  unsigned __int64 v47; // r8
  void *v48; // rcx
  __int64 v50; // [rsp+28h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+48h] [rbp-C0h]
  __int64 v54; // [rsp+50h] [rbp-B8h]
  __int64 v55; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  struct IShellItem *v57; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v58; // [rsp+70h] [rbp-98h] BYREF
  __int64 v59; // [rsp+78h] [rbp-90h]
  __int64 v60; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v61; // [rsp+88h] [rbp-80h] BYREF
  void **v62; // [rsp+90h] [rbp-78h]
  unsigned __int16 **v63; // [rsp+98h] [rbp-70h]
  __int64 v64; // [rsp+A0h] [rbp-68h]
  unsigned __int16 v65[264]; // [rsp+A8h] [rbp-60h] BYREF

  v64 = -2LL;
  v13 = a2;
  v15 = punk;
  v57 = (struct IShellItem *)punk;
  v62 = a10;
  v63 = a11;
  CurrentProcessId = 0;
  LODWORD(v55) = 0;
  *a11 = 0LL;
  IsNotMalicious = 0;
  v18 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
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
          StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ld", a5);
          v20 = -1LL;
          do
            ++v20;
          while ( v65[v20] );
LABEL_76:
          v22 = v65;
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
          StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%X", 0LL);
          v20 = -1LL;
          do
            ++v20;
          while ( v65[v20] );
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
          v47 = -1LL;
          do
            ++v47;
          while ( *((_WORD *)pv + v47) );
          IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             &v52,
                             (char *)pv,
                             v47);
        }
        v48 = pv;
        pv = 0LL;
        CoTaskMemFree(v48);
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
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
          (__int64)&v52,
          (__int64)v61);
      }
LABEL_54:
      v19 = *++v13;
      if ( !*v13 )
      {
        if ( IsNotMalicious < 0 )
          goto LABEL_103;
        v18 = v52;
        goto LABEL_102;
      }
      CurrentProcessId = v55;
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
          LODWORD(v55) = CurrentProcessId;
        }
        v40 = v62;
        if ( !*v62 )
        {
          v41 = ILGetSize(ppidl);
          v42 = SHAllocShared(ppidl, v41, CurrentProcessId);
          *v40 = v42;
          if ( !v42 )
          {
            v43 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v43);
            IsNotMalicious = -2147024882;
            goto LABEL_103;
          }
        }
        v44 = *(_DWORD *)v40;
        LODWORD(v50) = GetCurrentProcessId();
        StringCchPrintfW(v65, 0x104uLL, (size_t *)L":%ld:%ld", v44, v50);
        v45 = -1LL;
        do
          ++v45;
        while ( v65[v45] );
        IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           &v52,
                           (char *)v65,
                           v45);
      }
      v46 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v46);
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
                         &v52,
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
                           &v52,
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
        v22 = (unsigned __int16 *)v13;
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
                             &v52,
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
      v15 = (IUnknown *)v57;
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
      v22 = (unsigned __int16 *)a4;
      goto LABEL_81;
    }
    goto LABEL_54;
  }
LABEL_102:
  v52 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  *v63 = (unsigned __int16 *)v18;
LABEL_103:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
  return (unsigned int)IsNotMalicious;
}
