/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800E3B98
 * Callers:
 *     ParseApplicationUserModelIdA @ 0x1800E1620 (ParseApplicationUserModelIdA.c)
 * Callees:
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1800E2AF0 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800E2C08 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::ParseApplicationUserModelId(
        ReservedForLocalUse *this,
        _DWORD *a2,
        void *a3,
        unsigned int *a4,
        void *a5)
{
  char v8; // cl
  char v9; // r8
  char *v10; // rbx
  unsigned int v11; // edi
  char v12; // al
  char *v13; // rbx
  unsigned int v14; // edx
  char v15; // cl
  const char *v16; // r8
  char v17; // al
  __int64 result; // rax
  char *v19; // rbx
  size_t v20; // rdi
  unsigned int v21; // esi
  char v22; // al
  const char *v23; // rdx
  char v24; // cl
  int v25; // ebx
  unsigned int v26; // ebp

  if ( !this || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = *(_BYTE *)this;
  v9 = 95;
  v10 = (char *)this;
  v11 = 0;
  if ( v8 != 95 )
  {
    v12 = v8;
    while ( v12 && v11 < 0x32 )
    {
      if ( !ReservedForLocalUse::IsCharacterValid<char>(v12) )
        return 87LL;
      ++v10;
      ++v11;
      v12 = *v10;
      if ( *v10 == v9 )
        goto LABEL_16;
    }
    if ( v12 != v9 )
      return 87LL;
  }
LABEL_16:
  if ( v11 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)v11, this) )
    return 87LL;
  v13 = v10 + 1;
  v14 = 0;
  if ( *v13 != 33 )
  {
    v15 = *v13;
    while ( v15 && v14 < 0xD )
    {
      v16 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v17 = 49;
      while ( v15 != v17 )
      {
        v17 = *++v16;
        if ( !*v16 )
          return 87LL;
      }
      ++v13;
      ++v14;
      v15 = *v13;
      if ( *v13 == 33 )
        goto LABEL_29;
    }
    if ( v15 != 33 )
      return 87LL;
  }
LABEL_29:
  if ( v14 != 13 )
    return 87LL;
  v19 = v13 + 1;
  v20 = v11 + 14;
  v21 = 0;
  v22 = *v19;
  if ( !*v19 )
    return 87LL;
  while ( v21 < 0x40 )
  {
    v23 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
    v24 = 97;
    while ( v22 != v24 )
    {
      v24 = *++v23;
      if ( !*v23 )
        return 87LL;
    }
    ++v19;
    ++v21;
    v22 = *v19;
    if ( !*v19 )
      goto LABEL_39;
  }
  if ( *v19 )
    return 87LL;
LABEL_39:
  if ( v21 - 1 > 0x3F )
    return 87LL;
  v25 = v20 + 1;
  v26 = v21 + 1;
  if ( *a2 < (unsigned int)(v20 + 1) || *a4 < v26 )
  {
    *a2 = v25;
    result = 122LL;
    *a4 = v26;
  }
  else
  {
    memcpy_0(a3, this, v20);
    *((_BYTE *)a3 + v20) = 0;
    *a2 = v25;
    memcpy_0(a5, (char *)this + v20 + 1, v21);
    *((_BYTE *)a5 + v21) = 0;
    result = 0LL;
    *a4 = v26;
  }
  return result;
}
