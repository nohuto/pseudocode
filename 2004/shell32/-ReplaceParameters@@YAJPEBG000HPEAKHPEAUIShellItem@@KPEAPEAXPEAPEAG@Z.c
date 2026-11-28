/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18035563C
 * Callers:
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x180355BCC (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801070F0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010CFB4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180354DC4 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x180355DE8 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ReplaceParameters(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned int *a6,
        int a7,
        IUnknown *punk,
        unsigned int a9,
        void **a10,
        unsigned __int16 **a11)
{
  const unsigned __int16 *v11; // r14
  IUnknown *v13; // rdi
  unsigned int *v14; // rsi
  DWORD CurrentProcessId; // r13d
  int v16; // ebx
  unsigned __int16 *v17; // rax
  unsigned __int16 v18; // cx
  unsigned int v19; // ecx
  unsigned __int64 v20; // r8
  unsigned __int16 *v21; // rdx
  unsigned int v22; // edi
  const WCHAR *v23; // rax
  unsigned int v24; // ecx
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
  int v35; // edi
  char *v36; // rcx
  int v37; // esi
  unsigned __int16 *NextParam; // rax
  unsigned __int64 v39; // r8
  unsigned __int64 v41; // r8
  DWORD v42; // eax
  HANDLE v43; // rax
  unsigned __int64 v44; // r8
  LPITEMIDLIST v45; // rcx
  unsigned __int64 v46; // r8
  LPITEMIDLIST v47; // rcx
  __int64 v48; // [rsp+28h] [rbp-E0h]
  unsigned __int16 *v49; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v51; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A8h]
  __int64 v53; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v54; // [rsp+70h] [rbp-98h] BYREF
  __int64 v55; // [rsp+78h] [rbp-90h]
  __int64 v56; // [rsp+80h] [rbp-88h]
  unsigned __int16 v57[264]; // [rsp+88h] [rbp-80h] BYREF

  v11 = a2;
  v13 = punk;
  v14 = (unsigned int *)a10;
  CurrentProcessId = 0;
  *a11 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v18 = *a2;
  if ( *a2 )
  {
    while ( 1 )
    {
      if ( v16 < 0 )
        goto LABEL_60;
      if ( v18 == 37 )
      {
        v19 = *++v11;
        if ( v19 > 0x57 )
        {
          v27 = v19 - 100;
          if ( !v27 )
          {
LABEL_87:
            ppidl = 0LL;
            v16 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *, const unsigned __int16 *))v13->lpVtbl[1].Release)(
                    v13,
                    2147647488LL,
                    &ppidl,
                    a4);
            if ( v16 >= 0 )
            {
              v46 = -1LL;
              do
                ++v46;
              while ( *(&ppidl->mkid.cb + v46) );
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v51,
                      (char *)ppidl,
                      v46);
            }
LABEL_83:
            v45 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v45);
            goto LABEL_56;
          }
          v28 = v27 - 4;
          if ( !v28 )
            goto LABEL_84;
          v29 = v28 - 1;
          if ( !v29 )
          {
LABEL_75:
            ppidl = 0LL;
            v16 = SHGetIDListFromObject(v13, &ppidl);
            if ( v16 >= 0 )
            {
              if ( !CurrentProcessId )
                CurrentProcessId = GetCurrentProcessId();
              if ( !*(_QWORD *)v14 )
              {
                v42 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)ppidl, 0LL);
                v43 = SHAllocShared(ppidl, v42, CurrentProcessId);
                *(_QWORD *)v14 = v43;
                if ( !v43 )
                {
                  v47 = ppidl;
                  ppidl = 0LL;
                  CoTaskMemFree(v47);
                  v16 = -2147024882;
                  goto LABEL_60;
                }
              }
              LODWORD(v48) = GetCurrentProcessId();
              StringCchPrintfW(v57, 260LL, L":%ld:%ld", *v14, v48);
              v44 = -1LL;
              do
                ++v44;
              while ( v57[v44] );
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v51,
                      (char *)v57,
                      v44);
            }
            goto LABEL_83;
          }
          v30 = v29 - 3;
          if ( !v30 )
          {
LABEL_70:
            if ( !a1 || !*a1 )
            {
LABEL_26:
              v16 = -2147023741;
              goto LABEL_56;
            }
            v20 = -1LL;
            do
              ++v20;
            while ( a1[v20] );
            goto LABEL_24;
          }
          v31 = v30 - 7;
          if ( !v31 )
          {
LABEL_67:
            StringCchPrintfW(v57, 260LL, L"%ld", 5LL);
            v20 = -1LL;
            do
              ++v20;
            while ( v57[v20] );
            goto LABEL_69;
          }
          v32 = v31 - 2;
          if ( !v32 )
          {
LABEL_62:
            v54 = 0LL;
            v55 = 0LL;
            v56 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
            v55 = -1LL;
            v56 = -1LL;
            if ( (int)GetOriginURLFromExpandoProperties((struct IShellItem *)v13, &v54) >= 0 )
            {
              v41 = -1LL;
              do
                ++v41;
              while ( v54[v41] );
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v51,
                      (char *)v54,
                      v41);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
            goto LABEL_56;
          }
          v33 = v32 - 1;
          if ( !v33 )
            goto LABEL_32;
          v34 = v33 - 1;
          if ( !v34 )
            goto LABEL_26;
          if ( v34 == 7 )
          {
            if ( (unsigned __int16)(*++v11 - 50) <= 7u )
            {
              v35 = 2;
              v36 = (char *)&pszStart;
              v37 = *v11 - 48;
              if ( v37 <= 2 )
              {
LABEL_51:
                v39 = -1LL;
                do
                  ++v39;
                while ( *(_WORD *)&v36[2 * v39] );
                v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        &v51,
                        v36,
                        v39);
              }
              else
              {
                while ( v36 )
                {
                  NextParam = _GetNextParam((PCWSTR)v36, 0LL);
                  v36 = (char *)NextParam;
                  if ( ++v35 >= v37 )
                  {
                    if ( !NextParam )
                      break;
                    goto LABEL_51;
                  }
                }
              }
              v14 = (unsigned int *)a10;
              goto LABEL_55;
            }
            v11 -= 2;
          }
        }
        else
        {
          if ( v19 == 87 )
            goto LABEL_26;
          if ( v19 > 0x49 )
          {
            v24 = v19 - 76;
            if ( !v24 )
              goto LABEL_70;
            v25 = v24 - 7;
            if ( !v25 )
              goto LABEL_67;
            v26 = v25 - 2;
            if ( !v26 )
              goto LABEL_62;
            if ( v26 == 1 )
            {
LABEL_32:
              if ( !a1 || !*a1 )
                goto LABEL_26;
              v20 = -1LL;
              do
                ++v20;
              while ( a1[v20] );
              goto LABEL_24;
            }
          }
          else
          {
            if ( v19 == 73 )
              goto LABEL_75;
            if ( v19 == 42 )
            {
              v20 = 0LL;
              v21 = (unsigned __int16 *)&pszStart;
              goto LABEL_25;
            }
            if ( v19 > 0x2F )
            {
              if ( v19 <= 0x31 )
              {
                if ( !a1 || !*a1 )
                  goto LABEL_26;
                v20 = -1LL;
                do
                  ++v20;
                while ( a1[v20] );
LABEL_24:
                v21 = a1;
                goto LABEL_25;
              }
              if ( v19 <= 0x39 )
              {
                v22 = v19 - 50;
                v23 = &pszStart;
                while ( v22 )
                {
                  v23 = _GetNextParam(v23, 0LL);
                  --v22;
                  if ( !v23 )
                    goto LABEL_55;
                }
                _GetNextParam(v23, &v49);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)&v51,
                  (__int64)v49);
LABEL_55:
                v13 = punk;
                goto LABEL_56;
              }
              if ( v19 == 68 )
                goto LABEL_87;
              if ( v19 == 72 )
              {
LABEL_84:
                StringCchPrintfW(v57, 260LL, L"%X", 0LL);
                v20 = -1LL;
                do
                  ++v20;
                while ( v57[v20] );
LABEL_69:
                v21 = v57;
                goto LABEL_25;
              }
            }
          }
        }
      }
      v20 = 1LL;
      v21 = (unsigned __int16 *)v11;
LABEL_25:
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v51,
              (char *)v21,
              v20);
LABEL_56:
      v18 = *++v11;
      if ( !*v11 )
      {
        if ( v16 < 0 )
          goto LABEL_60;
        v17 = v51;
        break;
      }
    }
  }
  v51 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  *a11 = v17;
LABEL_60:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
  return (unsigned int)v16;
}
