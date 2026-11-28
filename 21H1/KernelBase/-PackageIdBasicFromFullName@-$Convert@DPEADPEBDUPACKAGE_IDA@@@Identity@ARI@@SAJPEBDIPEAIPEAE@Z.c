/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x1800ED744
 * Callers:
 *     PackageFamilyNameFromFullNameA @ 0x1800EA610 (PackageFamilyNameFromFullNameA.c)
 *     PackageIdFromFullNameA @ 0x1800EA6D0 (PackageIdFromFullNameA.c)
 *     VerifyPackageFullNameA @ 0x1800EA7F0 (VerifyPackageFullNameA.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1800ECCC0 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800ECDE0 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     ??$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z @ 0x1800ECF1C (--$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z.c)
 *     ?ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z @ 0x1800EDFB4 (-ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(
        ReservedForLocalUse *this,
        int a2,
        unsigned int *a3,
        __int64 a4)
{
  ReservedForLocalUse *v6; // rsi
  char v7; // cl
  unsigned int v8; // ebp
  char v9; // r8
  char *v10; // rbx
  char v11; // al
  char *v12; // rbx
  unsigned int v13; // r12d
  char v14; // r9
  char v15; // cl
  char v16; // al
  char *v17; // rbx
  size_t v18; // r15
  char v19; // cl
  char v20; // al
  ReservedForLocalUse *v21; // rbx
  unsigned int v22; // edi
  ReservedForLocalUse *v23; // r8
  char v24; // al
  unsigned int v25; // edi
  __int64 result; // rax
  char v27; // cl
  _BYTE *v28; // rbx
  __int64 v29; // rsi
  _BYTE *v30; // rbx
  unsigned int *v31; // r9
  Common *v32; // rsi
  _BYTE *i; // rax
  char *v34; // rax
  _BYTE *v35; // rbx
  unsigned int v36; // edx
  char v37; // cl
  const char *v38; // r9
  char v39; // r8
  unsigned __int64 v40; // [rsp+60h] [rbp+8h] BYREF
  int v41; // [rsp+68h] [rbp+10h]

  v41 = a2;
  v6 = this;
  if ( !this || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = *(_BYTE *)this;
  v8 = 0;
  v9 = 95;
  v10 = (char *)v6;
  if ( v7 != 95 )
  {
    v11 = v7;
    while ( v11 && v8 < 0x32 )
    {
      if ( !ReservedForLocalUse::IsCharacterValid<char>(v11) )
        return 87LL;
      ++v10;
      ++v8;
      v11 = *v10;
      if ( *v10 == v9 )
        goto LABEL_13;
    }
    if ( v11 != v9 )
      return 87LL;
  }
LABEL_13:
  if ( v8 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)v8, v6) )
    return 87LL;
  v12 = v10 + 1;
  v13 = 0;
  v14 = 95;
  if ( *v12 != 95 )
  {
    v15 = *v12;
    do
    {
      v16 = v15;
      if ( !v15 )
        break;
      if ( v13 >= 0x17 )
        break;
      ++v12;
      ++v13;
      v16 = *v12;
      v15 = *v12;
    }
    while ( *v12 != 95 );
    if ( v16 != 95 )
      return 87LL;
  }
  if ( v13 > 0x17 )
    return 87LL;
  v17 = v12 + 1;
  v18 = 0LL;
  if ( *v17 != 95 )
  {
    v19 = *v17;
    do
    {
      v20 = v19;
      if ( !v19 )
        break;
      if ( v18 >= 7 )
        break;
      ++v17;
      ++v18;
      v20 = *v17;
      v19 = *v17;
    }
    while ( *v17 != 95 );
    if ( v20 != 95 )
      return 87LL;
  }
  if ( v18 > 7 )
    return 87LL;
  v21 = (ReservedForLocalUse *)(v17 + 1);
  LOBYTE(v41) = 0;
  v22 = 0;
  v23 = v21;
  if ( *(_BYTE *)v21 == 126 )
  {
    v24 = *((_BYTE *)v21 + 1);
    v22 = 1;
    LOBYTE(v41) = 1;
  }
  else
  {
    if ( *(_BYTE *)v21 == 95 )
      goto LABEL_32;
    v27 = *(_BYTE *)v21;
    while ( 1 )
    {
      v24 = v27;
      if ( !v27 || v22 >= 0x1E )
        break;
      if ( !ReservedForLocalUse::IsCharacterValid<char>(v27) )
        return 87LL;
      v21 = (ReservedForLocalUse *)((char *)v21 + 1);
      ++v22;
      v27 = *(_BYTE *)v21;
      if ( *(_BYTE *)v21 == v14 )
        goto LABEL_32;
    }
  }
  if ( v24 != v14 )
    return 87LL;
LABEL_32:
  if ( v22 > 0x1E )
    return 87LL;
  if ( !v22 )
    goto LABEL_36;
  if ( ReservedForLocalUse::IsStringProhibited<char>((char *)v22, v23) )
    return 87LL;
  v14 = 95;
LABEL_36:
  v25 = v8 + v22 + 64;
  if ( *a3 < v25 )
  {
    *a3 = v25;
    return 122LL;
  }
  v28 = (_BYTE *)(a4 + 48);
  *(_DWORD *)a4 = 0;
  *(_QWORD *)(a4 + 16) = a4 + 48;
  while ( *(_BYTE *)v6 != v14 )
  {
    *v28++ = *(_BYTE *)v6;
    v6 = (ReservedForLocalUse *)((char *)v6 + 1);
  }
  *v28 = 0;
  v29 = (__int64)v6 + 1;
  v30 = v28 + 1;
  result = ReservedForLocalUse::ParseVersion<char,char const *>(v29, a4 + 8);
  if ( !(_DWORD)result )
  {
    LODWORD(v40) = 0xFFFF;
    v32 = (Common *)(v13 + 1LL + v29);
    result = Common::ProcessorArchitectureParseStringA(v32, v18, (unsigned __int64)&v40, v31);
    if ( !(_DWORD)result )
    {
      if ( !(_BYTE)v41 || (_DWORD)v40 == 11 )
      {
        *(_DWORD *)(a4 + 4) = v40;
        *(_QWORD *)(a4 + 32) = v30;
        for ( i = (char *)v32 + v18 + 1; *i != 95; ++i )
          *v30++ = *i;
        *v30 = 0;
        v34 = i + 1;
        v35 = v30 + 1;
        *(_QWORD *)(a4 + 24) = 0LL;
        *(_QWORD *)(a4 + 40) = v35;
        v36 = 0;
        v37 = *v34;
        if ( *v34 )
        {
          while ( v36 < 0xD )
          {
            v38 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
            v39 = 49;
            while ( v37 != v39 )
            {
              v39 = *++v38;
              if ( !*v38 )
                return 87LL;
            }
            ++v34;
            *v35++ = v37;
            ++v36;
            v37 = *v34;
            if ( !*v34 )
              goto LABEL_65;
          }
          if ( *v34 )
            return 87LL;
LABEL_65:
          if ( v36 == 13 )
          {
            *v35 = 0;
            result = 0LL;
            *a3 = v25;
            return result;
          }
        }
      }
      return 87LL;
    }
  }
  return result;
}
