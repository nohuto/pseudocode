/*
 * XREFs of FlpLogInterfaceBindFailure @ 0x1C01B0A50
 * Callers:
 *     FlBindAdapter @ 0x1C00AAB20 (FlBindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1C00AAEB8 (FlpOpenAdapterComplete.c)
 *     FlpAddInterface @ 0x1C00AB4A0 (FlpAddInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C00AB5B4 (FlpAddInterfaceComplete.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     RtlStringCchPrintfExW @ 0x1C01B2624 (RtlStringCchPrintfExW.c)
 */

void __fastcall FlpLogInterfaceBindFailure(int a1, __int16 a2, __int64 a3, int a4)
{
  int v5; // ebx
  const wchar_t *v8; // r9
  wchar_t *ErrorLogEntry; // rax
  wchar_t *v10; // rdi
  wchar_t *v11; // rcx
  const wchar_t *pszFormat; // rax
  __int64 v13; // [rsp+30h] [rbp-38h]
  size_t pcchRemaining; // [rsp+40h] [rbp-28h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+48h] [rbp-20h] BYREF

  pcchRemaining = 16LL;
  v5 = a3;
  if ( (_DWORD)a3 == 1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_13;
    if ( (byte_1C020AC93 & 8) != 0 )
    {
      v8 = L"interface (FLNG)";
LABEL_9:
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, a3, v8);
LABEL_10:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_13;
    }
  }
  else
  {
    if ( (_DWORD)a3 != 2 )
      goto LABEL_10;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_13;
    if ( (byte_1C020AC93 & 8) != 0 )
    {
      v8 = L"client interface (FLNG)";
      goto LABEL_9;
    }
  }
  if ( (byte_1C020AC9C & 2) != 0 )
    McTemplateK0qqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_INTERFACE_BIND_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      a2,
      v5,
      a4);
LABEL_13:
  ErrorLogEntry = (wchar_t *)IoAllocateErrorLogEntry(FlpDeviceObject, 0x50u);
  v10 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 4) = v5;
    *((_DWORD *)ErrorLogEntry + 3) = -1073737617;
    *((_DWORD *)ErrorLogEntry + 5) = a4;
    ErrorLogEntry[2] = 2;
    ErrorLogEntry[1] = 0;
    ErrorLogEntry[3] = 48;
    v11 = ErrorLogEntry + 24;
    pszFormat = L"IPv4";
    ppszDestEnd = v10 + 24;
    if ( a2 != 2 )
      pszFormat = L"IPv6";
    RtlStringCchPrintfExW(v11, 0x10uLL, &ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
    LODWORD(v13) = a1;
    RtlStringCchPrintfExW(ppszDestEnd + 1, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v13);
    IoWriteErrorLogEntry(v10);
  }
}
