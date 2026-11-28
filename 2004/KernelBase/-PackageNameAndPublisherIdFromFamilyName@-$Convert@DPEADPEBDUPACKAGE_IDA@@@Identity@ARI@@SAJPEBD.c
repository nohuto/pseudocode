/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800EDA28
 * Callers:
 *     PackageNameAndPublisherIdFromFamilyNameA @ 0x1800EA710 (PackageNameAndPublisherIdFromFamilyNameA.c)
 *     VerifyPackageFamilyNameA @ 0x1800EA7C0 (VerifyPackageFamilyNameA.c)
 * Callees:
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1800ECCE0 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800ECE00 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageNameAndPublisherIdFromFamilyName(
        ReservedForLocalUse *this,
        unsigned int *a2,
        void *a3,
        _DWORD *a4,
        __int64 a5)
{
  char v9; // cl
  unsigned int v10; // edi
  char v11; // r8
  char *v12; // rbx
  char v13; // al
  char *v14; // rbx
  unsigned int v15; // eax
  char v16; // cl
  const char *v17; // r8
  char v18; // dl
  __int64 result; // rax
  unsigned int v20; // ebx

  if ( !this || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v9 = *(_BYTE *)this;
  v10 = 0;
  v11 = 95;
  v12 = (char *)this;
  if ( v9 != 95 )
  {
    v13 = v9;
    while ( v13 && v10 < 0x32 )
    {
      if ( !ReservedForLocalUse::IsCharacterValid<char>(v13) )
        return 87LL;
      ++v12;
      ++v10;
      v13 = *v12;
      if ( *v12 == v11 )
        goto LABEL_16;
    }
    if ( v13 != v11 )
      return 87LL;
  }
LABEL_16:
  if ( v10 - 3 > 0x2F )
    return 87LL;
  if ( ReservedForLocalUse::IsStringProhibited<char>((char *)v10, this) )
    return 87LL;
  v14 = v12 + 1;
  v15 = 0;
  v16 = *v14;
  if ( !*v14 )
    return 87LL;
  while ( v15 < 0xD )
  {
    v17 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
    v18 = 49;
    while ( v16 != v18 )
    {
      v18 = *++v17;
      if ( !*v17 )
        return 87LL;
    }
    ++v14;
    ++v15;
    v16 = *v14;
    if ( !*v14 )
      goto LABEL_27;
  }
  if ( *v14 )
    return 87LL;
LABEL_27:
  if ( v15 != 13 )
    return 87LL;
  v20 = v10 + 1;
  if ( *a2 < v10 + 1 || *a4 < 0xEu )
  {
    *a2 = v20;
    result = 122LL;
    *a4 = 14;
  }
  else
  {
    memcpy_0(a3, this, v10);
    *((_BYTE *)a3 + v10) = 0;
    *(_QWORD *)a5 = *(_QWORD *)((char *)this + v10 + 1);
    *(_DWORD *)(a5 + 8) = *(_DWORD *)((char *)this + v10 + 9);
    *(_WORD *)(a5 + 12) = *(_WORD *)((char *)this + v10 + 13);
    result = 0LL;
    *a2 = v20;
    *a4 = 14;
  }
  return result;
}
