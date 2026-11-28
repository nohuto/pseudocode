/*
 * XREFs of ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x14006B74C
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x14006AD24 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     memmove_0 @ 0x14004E96A (memmove_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400607EC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006EAC4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14006EB3C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14006EB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006EBA0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemManagedAccountUtil::ScrambleString(_QWORD *a1)
{
  int v2; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int16 v20; // [rsp+68h] [rbp+10h] BYREF
  __int16 v21; // [rsp+6Ah] [rbp+12h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v16,
         &pPassword,
         -1LL);
  v4 = v2;
  if ( v2 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1, v3);
    v6 = a1[1];
    v7 = 0;
    if ( v6 )
    {
      v8 = 0LL;
      while ( 1 )
      {
        v9 = (unsigned int)(rand() % (v6 - v8));
        v20 = *(_WORD *)(*a1 + 2 * v9);
        v21 = 0;
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v16, &v20);
        v4 = v2;
        if ( v2 < 0 )
          break;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1, v10);
        v11 = a1[1];
        if ( v9 >= v11 )
        {
          v4 = -2147418113;
          v5 = 66LL;
          v14 = 2147549183LL;
          goto LABEL_22;
        }
        v12 = 1LL;
        if ( v11 - v9 <= 1 )
          v12 = v11 - v9;
        if ( v12 )
        {
          memmove_0((void *)(*a1 + 2 * v9), (const void *)(*a1 + 2 * (v12 + v9)), 2 * (v11 - v12 - v9));
          a1[1] -= v12;
          v11 = a1[1];
        }
        v8 = ++v7;
        *(_WORD *)(*a1 + 2 * v11) = 0;
        if ( v7 >= v6 )
          goto LABEL_12;
      }
      v5 = 65LL;
    }
    else
    {
LABEL_12:
      v13 = v17;
      if ( v17 == -1 )
      {
        if ( v16 )
        {
          do
            ++v13;
          while ( *(_WORD *)(v16 + 2 * v13) );
        }
        else
        {
          v13 = 0LL;
        }
      }
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1,
             v16,
             v13);
      v4 = v2;
      if ( v2 >= 0 )
      {
        v4 = 0;
        goto LABEL_24;
      }
      v5 = 68LL;
    }
  }
  else
  {
    v5 = 59LL;
  }
  v14 = (unsigned int)v2;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
    (const char *)v14);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
  return v4;
}
