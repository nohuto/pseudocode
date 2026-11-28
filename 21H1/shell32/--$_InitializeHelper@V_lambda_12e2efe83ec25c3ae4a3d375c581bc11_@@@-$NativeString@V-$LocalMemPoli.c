/*
 * XREFs of ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x69BD0BEF
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69BD2B38 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPB.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x698EDA54 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_12e2efe83ec25c3ae4a3d375c581bc11_>@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  unsigned int v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-20h]
  unsigned int v9; // [esp+0h] [ebp-20h]
  char *v10; // [esp+4h] [ebp-1Ch]
  unsigned int *v11; // [esp+4h] [ebp-1Ch]
  unsigned int i; // [esp+14h] [ebp-Ch] BYREF
  int v13; // [esp+18h] [ebp-8h] BYREF

  v6 = 32;
  for ( i = 32; ; v6 = i )
  {
    a2 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(a1, a2, v6);
    if ( a2 < 0 )
      break;
    __o__set_errno(0);
    a2 = StringCchVPrintfW(a3, a4, v8, v10);
    if ( a2 != -2147024774 )
      goto LABEL_9;
    __o__get_errno(&v13);
    a2 = -2147024809;
    if ( v13 != 22 )
      a2 = -2147024774;
    if ( a2 != -2147024774 )
    {
LABEL_9:
      if ( a2 >= 0 )
      {
        *(_DWORD *)(a1 + 4) = -1;
        return a2;
      }
      break;
    }
    a2 = SizeTAdd(32, *(_DWORD *)(a1 + 8), (int *)&i, v9, v11);
    if ( a2 < 0 )
      break;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
  return a2;
}
