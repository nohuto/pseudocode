/*
 * XREFs of FltpSetIdentifier @ 0x1C01A65BC
 * Callers:
 *     FlpRestartPnpEvent @ 0x1C01A120C (FlpRestartPnpEvent.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5050 (FlSetAllInterfaceParameters.c)
 *     FltpInitializeInterface @ 0x1C01A61D0 (FltpInitializeInterface.c)
 * Callees:
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01A66EC (IN6_SET_ISATAP_IDENTIFIER.c)
 */

void __fastcall FltpSetIdentifier(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax

  if ( *(_DWORD *)(a1 + 1000) == 2 )
  {
    v2 = *(_DWORD *)(a1 + 1308);
    *(_BYTE *)(a1 + 1048) &= ~2u;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 1000) == 11 )
  {
    v2 = *(_DWORD *)(a1 + 1308);
LABEL_12:
    *(_DWORD *)(a1 + 1052) = v2;
    return;
  }
  if ( *(_DWORD *)(a1 + 1000) == 13 )
  {
    IN6_SET_ISATAP_IDENTIFIER(a1 + 1040, a1 + 1308);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1000) == 14 )
    {
      v1 = *(_QWORD *)(a1 + 1306);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 1000) != 15 )
        return;
      v1 = *(_QWORD *)(a1 + 1300);
    }
    *(_QWORD *)(a1 + 1048) = v1;
  }
}
