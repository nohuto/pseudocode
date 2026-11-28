/*
 * XREFs of ?push_back@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180193D50
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180193838 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x18018D974 (-_Reserve@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$.c)
 */

__int64 __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v2; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 result; // rax

  v2 = (__int64 *)a1[1];
  if ( a2 < v2 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 24;
    if ( v2 == (__int64 *)a1[2] )
    {
      std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reserve(
        (__int64)a1,
        1uLL);
      v6 = *a1;
      v2 = (__int64 *)a1[1];
    }
    v8 = 3 * v7;
    v2[1] = *(_QWORD *)(v6 + 24 * v7 + 8);
    v2[2] = *(_QWORD *)(v6 + 24 * v7 + 16);
    result = *(_QWORD *)(v6 + 24 * v7);
    *(_QWORD *)(v6 + 8 * v8) = 0LL;
    *(_QWORD *)(v6 + 8 * v8 + 16) = 0LL;
    *(_QWORD *)(v6 + 8 * v8 + 8) = 0LL;
  }
  else
  {
    if ( v2 == (__int64 *)a1[2] )
    {
      std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reserve(
        (__int64)a1,
        1uLL);
      v2 = (__int64 *)a1[1];
    }
    v2[1] = a2[1];
    v2[2] = a2[2];
    result = *a2;
    *a2 = 0LL;
    a2[2] = 0LL;
    a2[1] = 0LL;
  }
  *v2 = result;
  a1[1] += 24LL;
  return result;
}
