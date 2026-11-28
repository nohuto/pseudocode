/*
 * XREFs of RtlStringCbCatW @ 0x1C000BC6C
 * Callers:
 *     USBDInternal_BuildServicePath @ 0x1C000BB80 (USBDInternal_BuildServicePath.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x1C000BD00 (RtlStringCopyWorkerW.c)
 */

NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // rdx
  __int64 v4; // r8
  size_t v6; // rcx
  NTSTRSAFE_PWSTR i; // rax
  size_t v8; // rax
  size_t v10; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  v4 = 0LL;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = 3221225485LL;
  if ( (int)v4 < 0 )
    goto LABEL_12;
  v6 = v3;
  for ( i = pszDest; v6; --v6 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v6 == 0 ? 0xC000000D : 0;
  if ( v6 )
    v8 = v3 - v6;
  else
LABEL_12:
    v8 = 0LL;
  if ( (int)v4 >= 0 )
    LODWORD(v4) = RtlStringCopyWorkerW(&pszDest[v8], v3 - v8, (size_t *)v4, pszDest, v10);
  return v4;
}
