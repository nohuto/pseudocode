/*
 * XREFs of PciQueryInstanceID @ 0x1C003D8F8
 * Callers:
 *     PciDevice_QueryId @ 0x1C003C300 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C0006170 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryInstanceID(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  _DWORD *v3; // rax
  wchar_t *v4; // r10
  size_t v6; // rdx
  int v8; // ebx
  __int64 v9; // rdi
  wchar_t *i; // rcx
  NTSTATUS result; // eax
  __int64 v12; // rax
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  size_t pcbRemaining; // [rsp+60h] [rbp+20h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp+28h] BYREF

  v3 = *(_DWORD **)(a1 + 136);
  v4 = a2;
  ppszDestEnd = a2;
  v6 = (unsigned int)*a3;
  pcbRemaining = v6;
  v8 = v6;
  if ( !v3 || !*(_QWORD *)(a1 + 152) )
  {
    v9 = *(_QWORD *)(a1 + 80);
    LODWORD(v13) = (unsigned __int8)(8 * *(_DWORD *)(a1 + 28)) | (*(_DWORD *)(a1 + 28) >> 5) & 7;
    for ( i = v4; ; i = ppszDestEnd )
    {
      result = RtlStringCbPrintfExW(i, v6, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v13);
      if ( result < 0 )
        break;
      v12 = *(_QWORD *)(v9 + 96);
      if ( !v12 )
        goto LABEL_5;
      v9 = *(_QWORD *)(v9 + 56);
      v6 = pcbRemaining;
      LODWORD(v13) = (unsigned __int8)(8 * *(_DWORD *)(v12 + 8)) | ((unsigned __int8)*(_DWORD *)(v12 + 8) >> 5);
    }
    goto LABEL_10;
  }
  if ( *v3 == 5 )
  {
    result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"U");
    if ( result < 0 )
      goto LABEL_10;
    v4 = ppszDestEnd;
    v6 = pcbRemaining;
  }
  result = RtlStringCbPrintfExW(v4, v6, &ppszDestEnd, &pcbRemaining, 0, L"%016llX", *(_QWORD *)(a1 + 152));
  if ( result >= 0 )
  {
    LODWORD(v14) = (unsigned __int8)(8 * *(_DWORD *)(a1 + 28)) | (*(_DWORD *)(a1 + 28) >> 5) & 7;
    result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v14);
    if ( result >= 0 )
    {
LABEL_5:
      *a3 = v8 - pcbRemaining + 2;
      return 0;
    }
  }
LABEL_10:
  *a3 = 0;
  return result;
}
