/*
 * XREFs of IppInspectInitializeRawSendSessionInfo @ 0x1C00C68E0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00C6930 (IppInitializeSessionState.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppInspectInitializeRawSendSessionInfo(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 result; // rax

  v2 = FsbAllocate(SessionStatePool);
  v3 = v2;
  if ( v2 )
  {
    IppInitializeSessionState(v2);
    *(_BYTE *)(v3 + 44) |= 1u;
    result = 0LL;
    *a1 = v3;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  return result;
}
