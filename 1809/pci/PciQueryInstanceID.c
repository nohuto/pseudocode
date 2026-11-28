/*
 * XREFs of PciQueryInstanceID @ 0x1C00479B4
 * Callers:
 *     PciDevice_QueryId @ 0x1C0047B20 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C00088D0 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryInstanceID(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  _DWORD *v3; // rax
  wchar_t *v4; // r10
  size_t v6; // rdx
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  wchar_t *i; // rcx
  NTSTATUS result; // eax
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+30h] [rbp-10h]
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
    v10 = (unsigned __int8)((8 * *(_BYTE *)(a1 + 28)) | (*(_DWORD *)(a1 + 28) >> 5) & 7);
    for ( i = v4; ; i = ppszDestEnd )
    {
      LODWORD(v14) = v10;
      result = RtlStringCbPrintfExW(i, v6, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v14);
      if ( result < 0 )
        break;
      v13 = *(_QWORD *)(v9 + 96);
      if ( !v13 )
        goto LABEL_5;
      v9 = *(_QWORD *)(v9 + 56);
      v6 = pcbRemaining;
      v10 = (unsigned __int8)((8 * *(_BYTE *)(v13 + 8)) | ((unsigned __int8)*(_DWORD *)(v13 + 8) >> 5));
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
    LODWORD(v15) = (unsigned __int8)((8 * *(_DWORD *)(a1 + 28)) | (*(_DWORD *)(a1 + 28) >> 5) & 7);
    result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, &ppszDestEnd, &pcbRemaining, 0, L"%02X", v15);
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
