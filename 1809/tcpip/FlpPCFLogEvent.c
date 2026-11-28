/*
 * XREFs of FlpPCFLogEvent @ 0x1C01AEF9C
 * Callers:
 *     FlpMulticastListSet @ 0x1C00AAF20 (FlpMulticastListSet.c)
 *     Fl8pPCFInitializeInterface @ 0x1C01AD390 (Fl8pPCFInitializeInterface.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01AD934 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01ADAA8 (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01ADC64 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     FlpPCFClearFilter @ 0x1C01AEEDC (FlpPCFClearFilter.c)
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1C01ACEA4 (RtlStringCchPrintfExW.c)
 *     FL_DLADDRESS_TO_STRING @ 0x1C01AD1B8 (FL_DLADDRESS_TO_STRING.c)
 */

void __fastcall FlpPCFLogEvent(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int16 v4; // r15
  __int64 v9; // r14
  char *ErrorLogEntry; // rax
  char *v11; // rsi
  unsigned int v12; // r8d
  char *v13; // r15
  unsigned __int8 v14; // al
  __int64 v15; // rcx
  __int64 v16; // rax
  __int16 v17; // r8
  const wchar_t *pszFormat; // rax
  wchar_t *v19; // rcx
  size_t v20; // rdx
  int v21; // ebx
  __int64 v22; // [rsp+30h] [rbp-20h]
  size_t pcchRemaining; // [rsp+40h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+48h] [rbp-8h] BYREF

  v4 = 3;
  v9 = 34LL;
  switch ( a2 )
  {
    case -2147479358:
      v9 = 46LL;
      v4 = 5;
      break;
    case -2147479356:
      v9 = 40LL;
      goto LABEL_6;
    case -1073737530:
      v9 = 45LL;
LABEL_6:
      v4 = 4;
      break;
  }
  if ( (unsigned __int64)(2 * v9 + 48) <= 0xF0 )
  {
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(FlpDeviceObject, 2 * (unsigned __int8)v9 + 48);
    v11 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_WORD *)ErrorLogEntry + 2) = v4;
      v12 = 6;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      v13 = ErrorLogEntry + 48;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      *((_WORD *)ErrorLogEntry + 3) = 48;
      v14 = *(_BYTE *)(a1 + 986);
      if ( v14 < 6u )
        v12 = v14;
      v15 = (unsigned int)FL_DLADDRESS_TO_STRING((__int64)(v11 + 48), (_BYTE *)(a1 + 1272), v12);
      v16 = *(_QWORD *)(a1 + 32);
      pcchRemaining = v9 - v15;
      v17 = *(_WORD *)(v16 + 92);
      ppszDestEnd = (NTSTRSAFE_PWSTR)&v13[2 * v15];
      pszFormat = L"IPv4";
      if ( v17 != 2 )
        pszFormat = L"IPv6";
      RtlStringCchPrintfExW((NTSTRSAFE_PWSTR)&v13[2 * v15], v9 - v15, &ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
      ++ppszDestEnd;
      --pcchRemaining;
      RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining, &ppszDestEnd, &pcchRemaining, 0x800u, L"0x%08lx", a3);
      v19 = ppszDestEnd + 1;
      v20 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( a2 == -2147479358 )
      {
        v21 = 99999;
        if ( a4 >= 0x1869F )
          a4 = 99999;
        LODWORD(v22) = a4;
        RtlStringCchPrintfExW(v19, v20, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v22);
        v19 = ppszDestEnd + 1;
        v20 = pcchRemaining - 1;
        if ( *(_DWORD *)(a1 + 224) < 0x1869Fu )
          v21 = *(_DWORD *)(a1 + 224);
        LODWORD(v22) = v21;
      }
      else
      {
        if ( a2 == -2147479356 )
        {
          if ( a4 >= 0x1869F )
            a4 = 99999;
        }
        else if ( a2 != -1073737530 )
        {
LABEL_27:
          IoWriteErrorLogEntry(v11);
          return;
        }
        LODWORD(v22) = a4;
      }
      RtlStringCchPrintfExW(v19, v20, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v22);
      goto LABEL_27;
    }
  }
}
