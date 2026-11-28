/*
 * XREFs of PciQueryHardwareIDs @ 0x1C003D110
 * Callers:
 *     PciDevice_QueryId @ 0x1C003C300 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C0006170 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryHardwareIDs(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  const wchar_t *v3; // r15
  size_t v4; // rsi
  int v6; // edi
  bool v7; // zf
  const wchar_t *v9; // r8
  NTSTATUS result; // eax
  wchar_t *v11; // rcx
  size_t v12; // rdx
  wchar_t *v13; // r9
  wchar_t *v14; // r11
  size_t v15; // r14
  const wchar_t *v16; // r10
  wchar_t *v17; // rcx
  size_t v18; // rdx
  const wchar_t *v19; // rax
  const wchar_t *v20; // rax
  wchar_t *v21; // rcx
  size_t v22; // rdx
  __int64 v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+38h] [rbp-28h]
  __int64 v25; // [rsp+38h] [rbp-28h]
  __int64 v26; // [rsp+38h] [rbp-28h]
  __int64 v27; // [rsp+40h] [rbp-20h]
  __int64 v28; // [rsp+40h] [rbp-20h]
  __int64 v29; // [rsp+40h] [rbp-20h]
  __int64 v30; // [rsp+40h] [rbp-20h]
  __int64 v31; // [rsp+48h] [rbp-18h]
  __int64 v32; // [rsp+48h] [rbp-18h]
  __int64 v33; // [rsp+48h] [rbp-18h]
  __int64 v34; // [rsp+50h] [rbp-10h]
  __int64 v35; // [rsp+50h] [rbp-10h]
  size_t pcbRemaining; // [rsp+A0h] [rbp+40h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A8h] [rbp+48h] BYREF

  v3 = L"PCI";
  v4 = (unsigned int)*a3;
  v6 = *(_DWORD *)(a1 + 40);
  ppszDestEnd = a2;
  v7 = (*(_BYTE *)(a1 + 1328) & 8) == 0;
  pcbRemaining = v4;
  if ( v7 )
    v9 = L"PCIP";
  else
    v9 = L"PCI";
  result = RtlStringCbPrintfExW(
             a2,
             v4,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v9,
             *(unsigned __int16 *)(a1 + 32),
             *(unsigned __int16 *)(a1 + 34),
             v6,
             *(unsigned __int8 *)(a1 + 36));
  if ( result >= 0 )
  {
    v11 = ppszDestEnd + 1;
    v12 = pcbRemaining - 2;
    ++ppszDestEnd;
    v7 = (*(_BYTE *)(a1 + 1328) & 8) == 0;
    pcbRemaining -= 2LL;
    v13 = v7 ? L"PCIP" : L"PCI";
    LODWORD(v31) = v6;
    LODWORD(v27) = *(unsigned __int16 *)(a1 + 34);
    LODWORD(v23) = *(unsigned __int16 *)(a1 + 32);
    result = RtlStringCbPrintfExW(
               v11,
               v12,
               &ppszDestEnd,
               &pcbRemaining,
               0,
               L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X",
               v13,
               v23,
               v27,
               v31);
    if ( result >= 0 )
    {
      v14 = ppszDestEnd + 1;
      v15 = pcbRemaining - 2;
      ++ppszDestEnd;
      pcbRemaining -= 2LL;
      if ( !v6 )
      {
        v19 = L"PCI";
        if ( (*(_BYTE *)(a1 + 1328) & 8) == 0 )
          v19 = L"PCIP";
        LODWORD(v28) = *(unsigned __int16 *)(a1 + 34);
        LODWORD(v24) = *(unsigned __int16 *)(a1 + 32);
        LODWORD(v32) = *(unsigned __int8 *)(a1 + 36);
        result = RtlStringCbPrintfExW(
                   v14,
                   v15,
                   &ppszDestEnd,
                   &pcbRemaining,
                   0,
                   L"%s\\VEN_%04X&DEV_%04X&REV_%02X",
                   v19,
                   v24,
                   v28,
                   v32);
        if ( result < 0 )
          goto LABEL_16;
        v20 = L"PCI";
        v21 = ppszDestEnd + 1;
        v22 = pcbRemaining - 2;
        LODWORD(v30) = *(unsigned __int16 *)(a1 + 34);
        LODWORD(v26) = *(unsigned __int16 *)(a1 + 32);
        if ( (*(_BYTE *)(a1 + 1328) & 8) == 0 )
          v20 = L"PCIP";
        ++ppszDestEnd;
        pcbRemaining -= 2LL;
        result = RtlStringCbPrintfExW(v21, v22, &ppszDestEnd, &pcbRemaining, 0, L"%s\\VEN_%04X&DEV_%04X", v20, v26, v30);
        if ( result < 0 )
          goto LABEL_16;
        v14 = ppszDestEnd + 1;
        v15 = pcbRemaining - 2;
        ++ppszDestEnd;
        pcbRemaining -= 2LL;
      }
      if ( (*(_BYTE *)(a1 + 1328) & 8) != 0 )
        v16 = L"PCI";
      else
        v16 = L"PCIP";
      LODWORD(v34) = *(unsigned __int8 *)(a1 + 38);
      LODWORD(v32) = *(unsigned __int8 *)(a1 + 37);
      LODWORD(v28) = *(unsigned __int16 *)(a1 + 34);
      LODWORD(v24) = *(unsigned __int16 *)(a1 + 32);
      result = RtlStringCbPrintfExW(
                 v14,
                 v15,
                 &ppszDestEnd,
                 &pcbRemaining,
                 0,
                 L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X%02X",
                 v16,
                 v24,
                 v28,
                 v32,
                 v34,
                 *(unsigned __int8 *)(a1 + 39));
      if ( result >= 0 )
      {
        v17 = ppszDestEnd + 1;
        v18 = pcbRemaining - 2;
        ++ppszDestEnd;
        v7 = (*(_BYTE *)(a1 + 1328) & 8) == 0;
        pcbRemaining -= 2LL;
        if ( v7 )
          v3 = L"PCIP";
        LODWORD(v35) = *(unsigned __int8 *)(a1 + 38);
        LODWORD(v33) = *(unsigned __int8 *)(a1 + 37);
        LODWORD(v29) = *(unsigned __int16 *)(a1 + 34);
        LODWORD(v25) = *(unsigned __int16 *)(a1 + 32);
        result = RtlStringCbPrintfExW(
                   v17,
                   v18,
                   &ppszDestEnd,
                   &pcbRemaining,
                   0,
                   L"%s\\VEN_%04X&DEV_%04X&CC_%02X%02X",
                   v3,
                   v25,
                   v29,
                   v33,
                   v35);
        if ( result >= 0 )
        {
          pcbRemaining -= 2LL;
          result = RtlStringCbPrintfExW(
                     ppszDestEnd + 1,
                     pcbRemaining,
                     &ppszDestEnd,
                     &pcbRemaining,
                     0,
                     (NTSTRSAFE_PCWSTR)&word_1C00210F8);
          if ( result >= 0 )
          {
            *a3 = v4 - (pcbRemaining - 2);
            return 0;
          }
        }
      }
    }
  }
LABEL_16:
  *a3 = 0;
  return result;
}
