/*
 * XREFs of GetAttribute @ 0x1C01BA144
 * Callers:
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01B9D90 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     RtlUShortAdd @ 0x1C01B8AC8 (RtlUShortAdd.c)
 *     CreateFqbnString @ 0x1C01B9ED8 (CreateFqbnString.c)
 *     RtlStringCbPrintfExW @ 0x1C01BA508 (RtlStringCbPrintfExW.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01BA788 (CalcStringContiguousBufferSizeFromLength.c)
 */

__int64 __fastcall GetAttribute(
        __int64 a1,
        _UNICODE_STRING *a2,
        unsigned __int16 a3,
        _UNICODE_STRING **a4,
        ULONG Length)
{
  _UNICODE_STRING **v5; // r14
  ULONG v9; // ecx
  SIZE_T i; // rdx
  int v11; // eax
  __int64 v12; // rcx
  signed int FqbnString; // esi
  PVOID PoolWithTag; // r13
  __int64 v16; // rax
  unsigned __int16 *v17; // r12
  _UNICODE_STRING *v18; // rax
  _UNICODE_STRING *v19; // r15
  WCHAR *v20; // rdi
  USHORT v21; // bx
  unsigned int v22; // eax
  unsigned __int16 v23; // cx
  unsigned int v24; // eax
  USHORT v25; // cx
  size_t v26; // r15
  _UNICODE_STRING *v27; // rax
  _UNICODE_STRING *v28; // rbx
  wchar_t *p_Length; // rdi
  unsigned int v30; // r14d
  __int64 v31; // [rsp+30h] [rbp-30h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-20h] BYREF
  size_t pcbRemaining; // [rsp+48h] [rbp-18h] BYREF
  _UNICODE_STRING *v34; // [rsp+50h] [rbp-10h]
  USHORT pusResult; // [rsp+A8h] [rbp+48h] BYREF
  _UNICODE_STRING **v36; // [rsp+B8h] [rbp+58h]

  v36 = a4;
  v5 = a4;
  if ( !a2 || a3 >= 5u )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  v9 = 128;
  if ( (unsigned __int16)(a3 - 3) > 1u )
    v9 = 256;
  Length = v9;
  for ( i = v9; ; i = Length )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, i, 0x41706445u);
    if ( !PoolWithTag )
      goto LABEL_18;
    if ( *(_QWORD *)a1 )
    {
      v11 = SeQuerySecurityAttributesToken(*(_QWORD *)a1, a2, 1LL, PoolWithTag, Length, &Length);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16);
      v11 = v12
          ? SeQuerySecurityAttributesTokenAccessInformation(v12, a2, 1LL, PoolWithTag, Length, &Length)
          : ZwQuerySecurityAttributesToken(*(HANDLE *)(a1 + 24), a2, 1u, PoolWithTag, Length, &Length);
    }
    FqbnString = v11;
    if ( v11 >= 0 )
      break;
    if ( v11 == -1073741275 )
    {
      FqbnString = 0;
      goto LABEL_19;
    }
    if ( v11 != -1073741789 )
      goto LABEL_19;
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( !*((_DWORD *)PoolWithTag + 1) )
    goto LABEL_19;
  v16 = *((_QWORD *)PoolWithTag + 1);
  if ( !*(_DWORD *)(v16 + 24) )
    goto LABEL_19;
  v17 = *(unsigned __int16 **)(v16 + 32);
  if ( !v17 )
    goto LABEL_19;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      if ( v5 && *(_WORD *)(v16 + 16) == 4 )
      {
        FqbnString = CreateFqbnString(*(__int64 **)(v16 + 32), v5);
        goto LABEL_19;
      }
    }
    else if ( a3 != 3 && a3 != 4 && *(_WORD *)(v16 + 16) == 16 && v5 )
    {
      v22 = *((_DWORD *)v17 + 2);
      if ( v22 > 0xFFFF )
        v23 = -1;
      else
        v23 = *((_DWORD *)v17 + 2);
      FqbnString = v22 > 0xFFFF ? 0xC0000095 : 0;
      if ( v22 > 0xFFFF )
        goto LABEL_19;
      v24 = 4 * v23;
      v25 = v24 > 0xFFFF ? -1 : 4 * v23;
      pusResult = v25;
      FqbnString = v24 > 0xFFFF ? 0xC0000095 : 0;
      if ( v24 > 0xFFFF )
        goto LABEL_19;
      FqbnString = RtlUShortAdd(v25, 2u, &pusResult);
      if ( FqbnString < 0 )
        goto LABEL_19;
      LOWORD(v26) = pusResult;
      FqbnString = CalcStringContiguousBufferSizeFromLength(pusResult, &NumberOfBytes);
      if ( FqbnString < 0 )
        goto LABEL_19;
      v27 = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x41706445u);
      v34 = v27;
      v28 = v27;
      if ( v27 )
      {
        p_Length = &v27[1].Length;
        v27->MaximumLength = v26;
        v27->Buffer = (PWCH)&v27[1];
        NumberOfBytes = (SIZE_T)&v27[1];
        v26 = (unsigned __int16)v26;
        v27->Length = v26 - 2;
        memset(&v27[1], 0, (unsigned __int16)v26);
        pcbRemaining = (unsigned __int16)v26;
        if ( *((_DWORD *)v17 + 2) )
        {
          v30 = 0;
          while ( 1 )
          {
            LODWORD(v31) = *(unsigned __int8 *)(v30 + *(_QWORD *)v17);
            RtlStringCbPrintfExW(p_Length, v26, (NTSTRSAFE_PWSTR *)&NumberOfBytes, &pcbRemaining, 0, L"%02x", v31);
            if ( ++v30 >= *((_DWORD *)v17 + 2) )
              break;
            p_Length = (wchar_t *)NumberOfBytes;
            v26 = pcbRemaining;
          }
          v5 = v36;
          v28 = v34;
        }
        *v5 = v28;
        goto LABEL_19;
      }
      goto LABEL_18;
    }
    goto LABEL_28;
  }
  if ( !v5 || *(_WORD *)(v16 + 16) != 3 )
  {
LABEL_28:
    FqbnString = -1073741811;
    goto LABEL_19;
  }
  FqbnString = CalcStringContiguousBufferSizeFromLength(*v17, &NumberOfBytes);
  if ( FqbnString >= 0 )
  {
    v18 = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x41706445u);
    v19 = v18;
    if ( v18 )
    {
      v20 = (WCHAR *)&v18[1];
      v21 = *v17 + 2;
      memset(&v18[1], 0, v21);
      v19->MaximumLength = v21;
      v19->Length = 0;
      v19->Buffer = v20;
      RtlCopyUnicodeString(v19, (PCUNICODE_STRING)v17);
      *v5 = v19;
      goto LABEL_19;
    }
LABEL_18:
    FqbnString = -1073741801;
  }
LABEL_19:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)FqbnString;
}
