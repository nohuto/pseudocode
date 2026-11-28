/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040A6C
 * Callers:
 *     ParseApplicationUserModelId @ 0x18006E9A0 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x180072D60 (VerifyApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800CD9B0 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x1800CDC30 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x1800CDF20 (SetExtensionProperty.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800410B4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x1800428F0 (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
        LPCWCH lpString1,
        _DWORD *a2,
        char *a3,
        unsigned int *a4,
        void *a5)
{
  LPCWCH v8; // rbx
  unsigned int v9; // edi
  WCHAR v10; // cx
  const char *v11; // r8
  __int64 v12; // r9
  unsigned __int16 *v13; // rbx
  unsigned int v14; // edx
  unsigned __int16 v15; // ax
  char v16; // cl
  _WORD *v17; // rbx
  __int64 v18; // rdi
  unsigned int v19; // esi
  __int64 v20; // rdx
  int v21; // ebx
  unsigned int v22; // ebp
  size_t v23; // rdi
  __int64 result; // rax
  unsigned __int16 v25; // cx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = lpString1;
  v9 = 0;
  if ( *lpString1 != 95 )
  {
    v10 = *lpString1;
    while ( v10 && v9 < 0x32 )
    {
      if ( (unsigned __int16)(v10 - 97) > 0x19u )
      {
        v25 = v10 - 45;
        if ( v25 > 0x2Du )
          return 87LL;
        v26 = v25;
        v27 = 0x3FFFFFF01FFBLL;
        if ( !_bittest64(&v27, v26) )
          return 87LL;
      }
      ++v8;
      ++v9;
      v10 = *v8;
      if ( *v8 == 95 )
        goto LABEL_14;
    }
    if ( v10 != 95 )
      return 87LL;
  }
LABEL_14:
  if ( v9 - 3 > 0x2F || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v9, lpString1) )
    return 87LL;
  v13 = (unsigned __int16 *)(v8 + 1);
  v14 = 0;
  if ( *v13 != 33 )
  {
    v15 = *v13;
    while ( v15 && v14 < 0xD )
    {
      v11 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v12 = v15;
      v16 = 49;
      while ( v15 != v16 )
      {
        v16 = *++v11;
        if ( !*v11 )
          return 87LL;
      }
      ++v13;
      ++v14;
      v15 = *v13;
      if ( *v13 == 33 )
        goto LABEL_25;
    }
    if ( v15 != 33 )
      return 87LL;
  }
LABEL_25:
  if ( v14 != 13 )
    return 87LL;
  v17 = v13 + 1;
  v18 = v9 + 14;
  v19 = 0;
  v20 = (unsigned __int16)*v17;
  if ( !(_WORD)v20 )
    return 87LL;
  do
  {
    if ( v19 >= 0x40 )
      break;
    if ( !(unsigned __int8)ReservedForLocalUse::StringContains<unsigned short,char const *>(
                             "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.",
                             v20,
                             v11,
                             v12) )
      return 87LL;
    ++v17;
    ++v19;
    v20 = (unsigned __int16)*v17;
  }
  while ( (_WORD)v20 );
  if ( *v17 || v19 - 1 > 0x3F )
    return 87LL;
  v21 = v18 + 1;
  v22 = v19 + 1;
  if ( *a2 < (unsigned int)(v18 + 1) || *a4 < v22 )
  {
    *a2 = v21;
    result = 122LL;
    *a4 = v22;
  }
  else
  {
    v23 = 2 * v18;
    memcpy_0(a3, lpString1, v23);
    *(_WORD *)&a3[v23] = 0;
    *a2 = v21;
    memcpy_0(a5, &lpString1[v23 / 2 + 1], 2LL * v19);
    result = 0LL;
    *((_WORD *)a5 + v19) = 0;
    *a4 = v22;
  }
  return result;
}
