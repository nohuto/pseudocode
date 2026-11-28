/*
 * XREFs of _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x18025A8FC
 * Callers:
 *     _lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_::operator() @ 0x180258A28 (_lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall anonymous_namespace_::GetPackageFamilyNameFromAumid(const wchar_t *a1, _QWORD *a2)
{
  wchar_t *v4; // rax
  __int64 v5; // r9
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = wcschr(a1, 0x21u);
  if ( !v4 )
    return 2147943568LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v10,
         (__int64)a1,
         v4 - a1,
         v5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v8 = 0;
    *a2 = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1402LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v8;
}
