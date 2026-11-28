/*
 * XREFs of ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x180367E00
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x180366150 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180019054 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18004AF30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::s_BuildOrQuery(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        const unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned int v7; // r14d
  const WCHAR *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // eax
  const unsigned __int16 **v12; // r8
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  char *v17; // rcx
  signed __int64 v18; // rax
  __int64 v19; // r9
  __int16 v20; // r10
  char *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  char *v24; // rcx
  signed __int64 v25; // rax
  __int64 v26; // r9
  __int16 v27; // r10
  char *v28; // rax
  unsigned int v29; // edi
  __int64 v30; // r9
  __int64 v31; // rdx
  char *v32; // rcx
  char *v33; // r10
  __int64 v34; // r8
  __int16 v35; // ax
  char *v36; // rax
  __int64 v37; // r9
  __int64 v38; // rdx
  char *v39; // rcx
  char *v40; // r10
  __int64 v41; // r8
  __int16 v42; // ax
  char *v43; // rax
  unsigned __int64 v45; // r9
  __int64 v46; // [rsp+20h] [rbp-30h]
  char *v47; // [rsp+30h] [rbp-20h] BYREF
  __int64 v48; // [rsp+38h] [rbp-18h]
  __int64 v49; // [rsp+40h] [rbp-10h]

  v7 = a2;
  v8 = a1;
  *a5 = 0LL;
  if ( a3 && *a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = v9 + 2;
    v11 = 0;
    v12 = a4;
    do
    {
      if ( v7 && v11 >= v7 )
        break;
      if ( *v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( (*v12)[v13] );
        v10 += v13 + 6;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < a3 );
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (LPVOID *)&v47,
            v10 + 1);
    if ( v14 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v47);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (LPVOID *)&v47,
              v48 + 1);
      if ( v14 >= 0 )
      {
        v15 = 2LL;
        v16 = v48;
        v17 = &v47[2 * v48];
        v18 = (char *)L"(" - v17;
        do
        {
          v19 = v15 - 1;
          if ( v15 == 1 )
            break;
          v20 = *(_WORD *)&v17[v18];
          if ( !v20 )
            break;
          *(_WORD *)v17 = v20;
          --v15;
          v17 += 2;
        }
        while ( v19 );
        v21 = v17 - 2;
        if ( v15 )
          v21 = v17;
        v48 = v16 + 1;
        *(_WORD *)v21 = 0;
      }
      if ( v14 >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                &v47,
                (__int64)v8);
        if ( v14 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v47);
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (LPVOID *)&v47,
                  v48 + 1);
          if ( v14 >= 0 )
          {
            v22 = 2LL;
            v23 = v48;
            v24 = &v47[2 * v48];
            v25 = (char *)L")" - v24;
            do
            {
              v26 = v22 - 1;
              if ( v22 == 1 )
                break;
              v27 = *(_WORD *)&v24[v25];
              if ( !v27 )
                break;
              *(_WORD *)v24 = v27;
              --v22;
              v24 += 2;
            }
            while ( v26 );
            v28 = v24 - 2;
            if ( v22 )
              v28 = v24;
            v48 = v23 + 1;
            *(_WORD *)v28 = 0;
          }
          if ( v14 >= 0 )
          {
            v29 = 0;
            while ( v29 < a3 && (!v7 || v29 < v7) )
            {
              if ( a4[v29] )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v47);
                v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        (LPVOID *)&v47,
                        v48 + 5);
                if ( v14 >= 0 )
                {
                  v30 = v48;
                  v31 = 6LL;
                  v32 = &v47[2 * v48];
                  v33 = (char *)((char *)L" OR (" - v32);
                  do
                  {
                    v34 = v31 - 1;
                    if ( v31 == 1 )
                      break;
                    v35 = *(_WORD *)&v33[(_QWORD)v32];
                    if ( !v35 )
                      break;
                    *(_WORD *)v32 = v35;
                    --v31;
                    v32 += 2;
                  }
                  while ( v34 );
                  v36 = v32 - 2;
                  if ( v31 )
                    v36 = v32;
                  v48 = v30 + 5;
                  *(_WORD *)v36 = 0;
                }
                if ( v14 >= 0 )
                {
                  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          &v47,
                          (__int64)a4[v29]);
                  if ( v14 >= 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v47);
                    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                            (LPVOID *)&v47,
                            v48 + 1);
                    if ( v14 >= 0 )
                    {
                      v37 = v48;
                      v38 = 2LL;
                      v39 = &v47[2 * v48];
                      v40 = (char *)((char *)L")" - v39);
                      do
                      {
                        v41 = v38 - 1;
                        if ( v38 == 1 )
                          break;
                        v42 = *(_WORD *)&v40[(_QWORD)v39];
                        if ( !v42 )
                          break;
                        *(_WORD *)v39 = v42;
                        --v38;
                        v39 += 2;
                      }
                      while ( v41 );
                      v43 = v39 - 2;
                      if ( v38 )
                        v43 = v39;
                      v48 = v37 + 1;
                      *(_WORD *)v43 = 0;
                    }
                  }
                }
              }
              ++v29;
              if ( v14 < 0 )
                goto LABEL_60;
            }
            v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                    (__int64 *)&v47,
                    a5);
          }
        }
      }
    }
LABEL_60:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
    return (unsigned int)v14;
  }
  else
  {
    if ( !a1 )
      v8 = &pszStart;
    v45 = -1LL;
    do
      ++v45;
    while ( v8[v45] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, v8, v45, v46, (char **)a5);
  }
}
