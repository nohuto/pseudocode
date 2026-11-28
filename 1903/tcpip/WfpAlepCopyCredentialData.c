/*
 * XREFs of WfpAlepCopyCredentialData @ 0x1C00A50FC
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C00A4EF4 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     RtlStringCbCopyNW @ 0x1C00A5358 (RtlStringCbCopyNW.c)
 *     WfpSizeTAdd @ 0x1C00A53EC (WfpSizeTAdd.c)
 *     WfpSizeTMultiply @ 0x1C00A5424 (WfpSizeTMultiply.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpAlepCopyCredentialData(
        STRSAFE_PCNZWCH pszSrc,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        STRSAFE_PCNZWCH a5,
        __int64 a6,
        __int64 a7)
{
  wchar_t *v9; // r14
  wchar_t *v10; // rsi
  __int64 v11; // rdi
  size_t v12; // rbx
  __int64 v13; // rax
  wchar_t *v14; // r15
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  size_t v17; // rbx
  __int64 v18; // rax
  size_t v19; // rbx
  __int64 v20; // rax
  NTSTRSAFE_PWSTR v22; // [rsp+20h] [rbp-50h] BYREF
  NTSTRSAFE_PWSTR v23; // [rsp+28h] [rbp-48h] BYREF
  size_t cbToCopy; // [rsp+30h] [rbp-40h] BYREF
  size_t v25; // [rsp+38h] [rbp-38h] BYREF
  size_t v26; // [rsp+40h] [rbp-30h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+48h] [rbp-28h] BYREF
  size_t Size; // [rsp+50h] [rbp-20h] BYREF
  size_t cbDest; // [rsp+58h] [rbp-18h] BYREF
  size_t NumberOfBytes[2]; // [rsp+60h] [rbp-10h] BYREF

  pszDest = 0LL;
  Size = 0LL;
  cbToCopy = 0LL;
  v22 = 0LL;
  cbDest = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v23 = 0LL;
  v10 = 0LL;
  NumberOfBytes[0] = 0LL;
  v26 = 0LL;
  v11 = WfpSizeTMultiply(a2, 2LL, &cbToCopy);
  if ( v11 || (v11 = WfpSizeTAdd(cbToCopy, 2LL, &Size)) != 0 )
  {
LABEL_24:
    WfpReportError(v11, (int)"WfpAlepCopyCredentialData");
    return v11;
  }
  v12 = Size;
  v13 = WfpPoolAllocNonPaged(Size, 0x69436C41u, &pszDest);
  v14 = pszDest;
  v11 = v13;
  if ( !v13 )
  {
    memset(pszDest, 0, v12);
    v15 = RtlStringCbCopyNW(v14, v12, pszSrc, cbToCopy);
    if ( v15 )
      goto LABEL_16;
    v11 = WfpSizeTMultiply(a4, 2LL, &v25);
    if ( v11 )
      goto LABEL_17;
    v11 = WfpSizeTAdd(v25, 2LL, &cbDest);
    if ( v11 )
      goto LABEL_17;
    v17 = cbDest;
    v18 = WfpPoolAllocNonPaged(cbDest, 0x69436C41u, &v22);
    v9 = v22;
    v11 = v18;
    if ( v18 )
      goto LABEL_17;
    memset(v22, 0, v17);
    v15 = RtlStringCbCopyNW(v9, v17, a3, v25);
    if ( v15 )
      goto LABEL_16;
    v11 = WfpSizeTMultiply(a6, 2LL, &v26);
    if ( v11 )
      goto LABEL_17;
    v11 = WfpSizeTAdd(v26, 2LL, NumberOfBytes);
    if ( v11 )
      goto LABEL_17;
    v19 = NumberOfBytes[0];
    v20 = WfpPoolAllocNonPaged(NumberOfBytes[0], 0x69436C41u, &v23);
    v10 = v23;
    v11 = v20;
    if ( v20 )
      goto LABEL_17;
    memset(v23, 0, v19);
    v15 = RtlStringCbCopyNW(v10, v19, a5, v26);
    if ( v15 )
    {
LABEL_16:
      v11 = WfpReportSysErrorAsNtStatus(v16, (int)"RtlStringCbCopyNW", v15);
    }
    else
    {
      RtlInitUnicodeString((PUNICODE_STRING)(a7 + 8), (PCWSTR)v14);
      RtlInitUnicodeString((PUNICODE_STRING)(a7 + 24), (PCWSTR)v9);
      RtlInitUnicodeString((PUNICODE_STRING)(a7 + 40), (PCWSTR)v10);
    }
    if ( !v11 )
      return v11;
  }
LABEL_17:
  if ( v14 )
    WfpPoolFree((void **)&pszDest);
  if ( v9 )
    WfpPoolFree((void **)&v22);
  if ( v10 )
    WfpPoolFree((void **)&v23);
  if ( v11 )
    goto LABEL_24;
  return v11;
}
