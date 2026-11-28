/*
 * XREFs of ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1800AA29C
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x1800A88A0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@P.c)
 *     ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@Z @ 0x1800A9E00 (--$ReadFields@UPropertyCounter@-1--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadValue<unsigned short>(__int64 a1, _WORD *a2)
{
  if ( *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 < 2uLL )
    return 1392LL;
  *a2 = **(_WORD **)a1;
  *(_QWORD *)a1 += 2LL;
  return 0LL;
}
