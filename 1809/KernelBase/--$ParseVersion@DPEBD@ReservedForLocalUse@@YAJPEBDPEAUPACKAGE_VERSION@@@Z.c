/*
 * XREFs of ??$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z @ 0x1800E31EC
 * Callers:
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x1800E39A4 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 * Callees:
 *     ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z @ 0x1800E3274 (--$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::ParseVersion<char,char const *>(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  v2 = a2 + 6;
  v4 = a1;
  v5 = a1;
  LOBYTE(a1) = 46;
  result = ReservedForLocalUse::ParseVersionField<char,char const *>(a1, v4, v2, &v12);
  if ( !(_DWORD)result )
  {
    result = ReservedForLocalUse::ParseVersionField<char,char const *>(v7, v5 + v12, a2 + 4, &v12);
    if ( !(_DWORD)result )
    {
      result = ReservedForLocalUse::ParseVersionField<char,char const *>(v9, v12 + v8, a2 + 2, &v12);
      if ( !(_DWORD)result )
      {
        LOBYTE(v11) = 95;
        return ReservedForLocalUse::ParseVersionField<char,char const *>(v11, v12 + v10, a2, &v12);
      }
    }
  }
  return result;
}
