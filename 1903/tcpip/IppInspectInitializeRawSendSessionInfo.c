/*
 * XREFs of IppInspectInitializeRawSendSessionInfo @ 0x1C00ADCF0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00ADD40 (IppInitializeSessionState.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppInspectInitializeRawSendSessionInfo(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 result; // rax

  v3 = FsbAllocate(SessionStatePool, a2);
  v4 = v3;
  if ( v3 )
  {
    IppInitializeSessionState(v3);
    *(_BYTE *)(v4 + 44) |= 1u;
    result = 0LL;
    *a1 = v4;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  return result;
}
