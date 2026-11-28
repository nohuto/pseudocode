/*
 * XREFs of sub_180122544 @ 0x180122544
 * Callers:
 *     sub_180122A44 @ 0x180122A44 (sub_180122A44.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180121980 @ 0x180121980 (sub_180121980.c)
 *     sub_180121DA8 @ 0x180121DA8 (sub_180121DA8.c)
 *     sub_180122B54 @ 0x180122B54 (sub_180122B54.c)
 *     sub_180123BC8 @ 0x180123BC8 (sub_180123BC8.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180122544(PCWSTR applicationUserModelId, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  LONG v6; // eax
  bool v7; // sf
  unsigned int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // r14
  __int64 i; // rdi
  const WCHAR *v12; // rcx
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 packagePublisherIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  LPCWCH lpString1[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packagePublisherId[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageName[56]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+268h] [rbp+168h]

  v5 = 0;
  *a3 = 0;
  sub_180122B54(v19);
  if ( v19[24] )
  {
    packageFamilyNameLength = 65;
    packageRelativeApplicationIdLength = 66;
    v6 = ParseApplicationUserModelId(
           applicationUserModelId,
           &packageFamilyNameLength,
           packageFamilyName,
           &packageRelativeApplicationIdLength,
           packageRelativeApplicationId);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 )
    {
      packageNameLength = 51;
      packagePublisherIdLength = 14;
      v8 = PackageNameAndPublisherIdFromFamilyName(
             packageFamilyName,
             &packageNameLength,
             packageName,
             &packagePublisherIdLength,
             packagePublisherId);
      if ( v8 )
      {
        v5 = sub_1801EF970(
               retaddr,
               481LL,
               "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
               v8);
      }
      else
      {
        v9 = (__int64 *)sub_180123BC8(v19);
        v10 = v9[1];
        for ( i = *v9; i != v10; i += 32LL )
        {
          sub_180121980(lpString1, i);
          v12 = (const WCHAR *)lpString1;
          if ( lpString1[3] >= (LPCWCH)8 )
            v12 = lpString1[0];
          if ( CompareStringOrdinal(v12, -1, packagePublisherId, -1, 0) == 2 )
            *a3 = 1;
          unknown_libname_677(lpString1);
        }
      }
    }
  }
  else
  {
    *a3 = 1;
  }
  sub_180121DA8((__int64)v19);
  return v5;
}
