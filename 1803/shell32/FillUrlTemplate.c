/*
 * XREFs of FillUrlTemplate @ 0x180478D4C
 * Callers:
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1801D8A14 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180019054 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AE70 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18004AF30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     INamedPropertyStore_GetString_ErrorIfNotFound @ 0x180479058 (INamedPropertyStore_GetString_ErrorIfNotFound.c)
 *     UrlEncode @ 0x180479104 (UrlEncode.c)
 */

__int64 __fastcall FillUrlTemplate(const WCHAR *a1, __int64 *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  const WCHAR *v7; // rdi
  int v8; // ebx
  WCHAR v9; // ax
  bool v10; // sf
  _WORD *v11; // rsi
  int v12; // r14d
  unsigned int v13; // esi
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  UINT v16; // eax
  OLECHAR *v17; // rcx
  UINT v18; // eax
  UINT v19; // eax
  int String_ErrorIfNotFound; // eax
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  BSTR pbstr; // [rsp+28h] [rbp-38h] BYREF
  LPVOID v27; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-28h] BYREF
  __int64 v29[3]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v30; // [rsp+58h] [rbp-8h]

  v5 = a5;
  v30 = a5;
  v7 = a1;
  v29[0] = 0LL;
  v8 = 0;
  v29[1] = 0LL;
  *a5 = 0LL;
  v9 = *a1;
  v29[2] = 0LL;
  if ( !v9 )
    goto LABEL_48;
  do
  {
    v10 = v8 < 0;
    if ( v8 )
      goto LABEL_47;
    v11 = v7 + 1;
    if ( v9 != 123 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             v29,
             (__int64)v7++,
             1uLL);
      goto LABEL_45;
    }
    ++v7;
    if ( *v11 )
    {
      v12 = 0;
      if ( !a2 || (v8 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 40))(a2, &v28), v8 < 0) )
      {
LABEL_36:
        pv = 0LL;
        v8 = UrlEncode(&pszStart, &pv);
        if ( v8 >= 0 )
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 v29,
                 (__int64)pv);
        v23 = pv;
        pv = 0LL;
        CoTaskMemFree(v23);
        goto LABEL_39;
      }
      v13 = 0;
      while ( 1 )
      {
        if ( v8 < 0 || v13 >= v28 )
        {
LABEL_35:
          if ( !v12 )
            goto LABEL_36;
LABEL_39:
          if ( v8 >= 0 )
          {
            while ( *v7 )
            {
              if ( *v7 == 125 )
              {
                ++v7;
                goto LABEL_45;
              }
              ++v7;
            }
          }
          break;
        }
        v14 = *a2;
        pbstr = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, BSTR *))(v14 + 48))(a2, v13, &pbstr);
        if ( v8 >= 0 )
        {
          v15 = pbstr;
          if ( pbstr )
          {
            v16 = SysStringLen(pbstr);
            v15 = pbstr;
          }
          else
          {
            v16 = 0;
          }
          if ( !StrCmpNCW(v15, v7, v16) )
          {
            v17 = pbstr;
            if ( pbstr )
            {
              v18 = SysStringLen(pbstr);
              v17 = pbstr;
            }
            else
            {
              v18 = 0;
            }
            if ( v7[v18] != 125 )
            {
              if ( v17 )
              {
                v19 = SysStringLen(v17);
                v17 = pbstr;
              }
              else
              {
                v19 = 0;
              }
              if ( v7[v19] != 63 )
                goto LABEL_34;
            }
            v27 = 0LL;
            String_ErrorIfNotFound = INamedPropertyStore_GetString_ErrorIfNotFound(a2, v17, &v27);
            v21 = v27;
            v8 = String_ErrorIfNotFound;
            if ( String_ErrorIfNotFound == -2147023728 )
              v8 = 0;
            if ( v8 >= 0 && v27 && *(_WORD *)v27 )
            {
              pv = 0LL;
              v8 = UrlEncode(v27, &pv);
              if ( v8 >= 0 )
              {
                v12 = 1;
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       v29,
                       (__int64)pv);
              }
              v22 = pv;
              pv = 0LL;
              CoTaskMemFree(v22);
              v21 = v27;
            }
            v27 = 0LL;
            CoTaskMemFree(v21);
          }
        }
        v17 = pbstr;
LABEL_34:
        SysFreeString(v17);
        ++v13;
        if ( v12 )
          goto LABEL_35;
      }
    }
LABEL_45:
    v9 = *v7;
  }
  while ( *v7 );
  v10 = v8 < 0;
LABEL_47:
  v5 = v30;
  if ( !v10 )
LABEL_48:
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v29,
           v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  return (unsigned int)v8;
}
