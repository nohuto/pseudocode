/*
 * XREFs of GetAttribute @ 0x1C01A36E8
 * Callers:
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01A3378 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     RtlUShortAdd @ 0x1C01A1CB4 (RtlUShortAdd.c)
 *     CreateFqbnString @ 0x1C01A34C0 (CreateFqbnString.c)
 *     RtlStringCbPrintfExW @ 0x1C01A3A5C (RtlStringCbPrintfExW.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01A3D9C (CalcStringContiguousBufferSizeFromLength.c)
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
  PVOID i; // rax
  int v11; // eax
  __int64 v12; // rcx
  int FqbnString; // esi
  PVOID v14; // r13
  __int64 v16; // rax
  unsigned __int16 *v17; // r15
  _UNICODE_STRING *v18; // rax
  _UNICODE_STRING *v19; // r12
  WCHAR *v20; // rdi
  USHORT v21; // bx
  unsigned int v22; // eax
  unsigned int v23; // eax
  _UNICODE_STRING *PoolWithTag; // rax
  _UNICODE_STRING *v25; // rbx
  unsigned int v26; // ecx
  wchar_t *p_Length; // r12
  size_t v28; // rdi
  unsigned int v29; // r14d
  __int64 v30; // [rsp+30h] [rbp-30h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-20h] BYREF
  size_t pcbRemaining; // [rsp+48h] [rbp-18h] BYREF
  PVOID v33; // [rsp+50h] [rbp-10h]
  _UNICODE_STRING *v34; // [rsp+58h] [rbp-8h]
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
  for ( i = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x41706445u);
        ;
        i = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x41706445u) )
  {
    v33 = i;
    v14 = i;
    if ( !i )
      goto LABEL_18;
    if ( *(_QWORD *)a1 )
    {
      v11 = SeQuerySecurityAttributesToken(*(_QWORD *)a1, a2, 1LL, i, Length, &Length);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16);
      v11 = v12
          ? SeQuerySecurityAttributesTokenAccessInformation(v12, a2, 1LL, i, Length, &Length)
          : ZwQuerySecurityAttributesToken(*(HANDLE *)(a1 + 24), a2, 1u, i, Length, &Length);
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
    ExFreePoolWithTag(v14, 0);
  }
  if ( !*((_DWORD *)v14 + 1) )
    goto LABEL_19;
  v16 = *((_QWORD *)v14 + 1);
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
      if ( v22 > 0xFFFF || (v23 = 4 * (unsigned __int16)v22, v23 > 0xFFFF) )
      {
        FqbnString = -1073741675;
        goto LABEL_19;
      }
      pusResult = v23;
      FqbnString = RtlUShortAdd(v23, 2u, &pusResult);
      if ( FqbnString < 0 )
        goto LABEL_19;
      FqbnString = CalcStringContiguousBufferSizeFromLength(pusResult, &NumberOfBytes);
      if ( FqbnString < 0 )
        goto LABEL_19;
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x41706445u);
      v34 = PoolWithTag;
      v25 = PoolWithTag;
      if ( PoolWithTag )
      {
        v26 = pusResult;
        p_Length = &PoolWithTag[1].Length;
        PoolWithTag->Buffer = (PWCH)&PoolWithTag[1];
        PoolWithTag->MaximumLength = v26;
        NumberOfBytes = (SIZE_T)&PoolWithTag[1];
        v28 = v26;
        PoolWithTag->Length = v26 - 2;
        memset(&PoolWithTag[1], 0, v26);
        pcbRemaining = v28;
        if ( *((_DWORD *)v17 + 2) )
        {
          v29 = 0;
          while ( 1 )
          {
            LODWORD(v30) = *(unsigned __int8 *)(v29 + *(_QWORD *)v17);
            RtlStringCbPrintfExW(p_Length, v28, (NTSTRSAFE_PWSTR *)&NumberOfBytes, &pcbRemaining, 0, L"%02x", v30);
            if ( ++v29 >= *((_DWORD *)v17 + 2) )
              break;
            p_Length = (wchar_t *)NumberOfBytes;
            v28 = pcbRemaining;
          }
          v5 = v36;
          v14 = v33;
          v25 = v34;
        }
        *v5 = v25;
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
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  return (unsigned int)FqbnString;
}
