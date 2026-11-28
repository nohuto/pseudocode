/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180020344
 * Callers:
 *     ParseApplicationUserModelId @ 0x18007C860 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x180083540 (VerifyApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800E1160 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x1800E13E0 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x1800E16D0 (SetExtensionProperty.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180021120 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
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
  unsigned __int16 *v11; // rbx
  unsigned int v12; // edx
  unsigned __int16 v13; // ax
  const char *v14; // r8
  char v15; // cl
  unsigned __int16 *v16; // rbx
  __int64 v17; // rdi
  unsigned int v18; // esi
  unsigned __int16 v19; // ax
  const char *v20; // rdx
  char v21; // cl
  int v22; // ebx
  unsigned int v23; // ebp
  size_t v24; // rdi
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
  v11 = (unsigned __int16 *)(v8 + 1);
  v12 = 0;
  if ( *v11 != 33 )
  {
    v13 = *v11;
    while ( v13 && v12 < 0xD )
    {
      v14 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v15 = 49;
      while ( v13 != v15 )
      {
        v15 = *++v14;
        if ( !*v14 )
          return 87LL;
      }
      ++v11;
      ++v12;
      v13 = *v11;
      if ( *v11 == 33 )
        goto LABEL_25;
    }
    if ( v13 != 33 )
      return 87LL;
  }
LABEL_25:
  if ( v12 != 13 )
    return 87LL;
  v16 = v11 + 1;
  v17 = v9 + 14;
  v18 = 0;
  v19 = *v16;
  if ( !*v16 )
    return 87LL;
  while ( v18 < 0x40 )
  {
    v20 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
    v21 = 97;
    while ( v19 != v21 )
    {
      v21 = *++v20;
      if ( !*v20 )
        return 87LL;
    }
    ++v16;
    ++v18;
    v19 = *v16;
    if ( !*v16 )
      goto LABEL_37;
  }
  if ( *v16 )
    return 87LL;
LABEL_37:
  if ( v18 - 1 > 0x3F )
    return 87LL;
  v22 = v17 + 1;
  v23 = v18 + 1;
  if ( *a2 < (unsigned int)(v17 + 1) || *a4 < v23 )
  {
    *a2 = v22;
    result = 122LL;
    *a4 = v23;
  }
  else
  {
    v24 = 2 * v17;
    memcpy_0(a3, lpString1, v24);
    *(_WORD *)&a3[v24] = 0;
    *a2 = v22;
    memcpy_0(a5, &lpString1[v24 / 2 + 1], 2LL * v18);
    result = 0LL;
    *((_WORD *)a5 + v18) = 0;
    *a4 = v23;
  }
  return result;
}
