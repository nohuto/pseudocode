/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800EDC4C
 * Callers:
 *     VerifyApplicationUserModelIdA @ 0x1800EA730 (VerifyApplicationUserModelIdA.c)
 * Callees:
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1800ECCE0 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800ECE00 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_ID>::ParseApplicationUserModelId(
        ReservedForLocalUse *this,
        _DWORD *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  char *v8; // rbx
  char v9; // cl
  char v10; // r8
  char v11; // al
  char *v12; // rbx
  unsigned int v13; // edx
  char v14; // cl
  const char *v15; // r8
  char v16; // al
  __int64 result; // rax
  char *v18; // rbx
  size_t v19; // rdi
  unsigned __int64 v20; // rsi
  char v21; // al
  const char *v22; // rdx
  char v23; // cl
  int v24; // ebx
  unsigned int v25; // ebp

  if ( !this || !a2 || *a2 || !a4 || *a4 )
    return 87LL;
  v7 = 0;
  v8 = (char *)this;
  v9 = *(_BYTE *)this;
  v10 = 95;
  if ( v9 != 95 )
  {
    v11 = v9;
    while ( v11 && v7 < 0x32 )
    {
      if ( !ReservedForLocalUse::IsCharacterValid<char>(v11) )
        return 87LL;
      ++v8;
      ++v7;
      v11 = *v8;
      if ( *v8 == v10 )
        goto LABEL_14;
    }
    if ( v11 != v10 )
      return 87LL;
  }
LABEL_14:
  if ( v7 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)v7, this) )
    return 87LL;
  v12 = v8 + 1;
  v13 = 0;
  if ( *v12 != 33 )
  {
    v14 = *v12;
    while ( v14 && v13 < 0xD )
    {
      v15 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v16 = 49;
      while ( v14 != v16 )
      {
        v16 = *++v15;
        if ( !*v15 )
          return 87LL;
      }
      ++v12;
      ++v13;
      v14 = *v12;
      if ( *v12 == 33 )
        goto LABEL_27;
    }
    if ( v14 != 33 )
      return 87LL;
  }
LABEL_27:
  if ( v13 != 13 )
    return 87LL;
  v18 = v12 + 1;
  v19 = v7 + 14;
  v20 = 0LL;
  v21 = *v18;
  if ( !*v18 )
    return 87LL;
  while ( (unsigned int)v20 < 0x40 )
  {
    v22 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
    v23 = 97;
    while ( v21 != v23 )
    {
      v23 = *++v22;
      if ( !*v22 )
        return 87LL;
    }
    ++v18;
    v20 = (unsigned int)(v20 + 1);
    v21 = *v18;
    if ( !*v18 )
      goto LABEL_37;
  }
  if ( *v18 )
    return 87LL;
LABEL_37:
  if ( (unsigned int)(v20 - 1) > 0x3F )
    return 87LL;
  v24 = v19 + 1;
  v25 = v20 + 1;
  if ( *a2 < (unsigned int)(v19 + 1) || *a4 < v25 )
  {
    *a2 = v24;
    result = 122LL;
    *a4 = v25;
  }
  else
  {
    memcpy_0(0LL, this, v19);
    *(_BYTE *)v19 = 0;
    *a2 = v24;
    memcpy_0(0LL, (char *)this + v19 + 1, (unsigned int)v20);
    result = 0LL;
    *(_BYTE *)v20 = 0;
    *a4 = v25;
  }
  return result;
}
