/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180021220
 * Callers:
 *     ParseApplicationUserModelId @ 0x18007BDE0 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x180083310 (VerifyApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800E0360 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x1800E0620 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x1800E0910 (SetExtensionProperty.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800216A8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
        LPCWCH lpString1,
        unsigned int *a2,
        char *a3,
        unsigned int *a4,
        void *a5)
{
  LPCWCH v8; // rdi
  unsigned int v9; // ebx
  WCHAR v10; // cx
  WCHAR v11; // ax
  LPCWCH v12; // rdi
  unsigned int v13; // r8d
  WCHAR v14; // dx
  const char *v15; // rcx
  char v16; // al
  WCHAR v17; // cx
  __int64 v18; // r9
  _WORD *v19; // rdi
  unsigned int v20; // ebp
  const char *v21; // rdx
  char v22; // al
  unsigned int v23; // ebx
  unsigned int v24; // esi
  __int64 v25; // rdi
  __int64 result; // rax

  if ( !lpString1 || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = lpString1;
  v9 = 0;
  if ( *lpString1 != 95 )
  {
    v10 = *lpString1;
    while ( v10 && v9 < 0x32 )
    {
      if ( (unsigned __int16)(v10 - 97) > 0x19u
        && (unsigned __int16)(v10 - 65) > 0x19u
        && (unsigned __int16)(v10 - 45) > 1u
        && (unsigned __int16)(v10 - 48) > 9u )
      {
        return 87LL;
      }
      v10 = v8[1];
      ++v8;
      ++v9;
      if ( v10 == 95 )
        goto LABEL_14;
    }
    if ( v10 != 95 )
      return 87LL;
  }
LABEL_14:
  if ( v9 - 3 > 0x2F || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v9, lpString1) )
    return 87LL;
  v11 = v8[1];
  v12 = v8 + 1;
  v13 = 0;
  if ( v11 != 33 )
  {
    v14 = v11;
    while ( v14 && v13 < 0xD )
    {
      v15 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v16 = 49;
      while ( v14 != v16 )
      {
        v16 = *++v15;
        if ( !v16 )
          return 87LL;
      }
      v14 = v12[1];
      ++v12;
      ++v13;
      if ( v14 == 33 )
        goto LABEL_25;
    }
    return 87LL;
  }
LABEL_25:
  if ( v13 != 13 )
    return 87LL;
  v17 = v12[1];
  v18 = v9 + 14;
  v19 = v12 + 1;
  v20 = 0;
  if ( !v17 )
    return 87LL;
  while ( v20 < 0x40 )
  {
    v21 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
    v22 = 97;
    while ( v17 != v22 )
    {
      v22 = *++v21;
      if ( !v22 )
        return 87LL;
    }
    v17 = v19[1];
    ++v19;
    ++v20;
    if ( !v17 )
      goto LABEL_37;
  }
  if ( *v19 )
    return 87LL;
LABEL_37:
  if ( v20 - 1 > 0x3F )
    return 87LL;
  v23 = v9 + 15;
  v24 = v20 + 1;
  if ( *a2 < (int)v18 + 1 || *a4 < v24 )
  {
    *a2 = v23;
    result = 122LL;
    *a4 = v24;
  }
  else
  {
    v25 = v18;
    memcpy_0(a3, lpString1, 2 * v18);
    *(_WORD *)&a3[v25 * 2] = 0;
    *a2 = v23;
    memcpy_0(a5, &lpString1[v25 + 1], 2LL * v20);
    result = 0LL;
    *((_WORD *)a5 + v20) = 0;
    *a4 = v24;
  }
  return result;
}
