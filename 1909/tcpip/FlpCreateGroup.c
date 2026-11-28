/*
 * XREFs of FlpCreateGroup @ 0x1C008CFB0
 * Callers:
 *     Fl8AddGroup @ 0x1C008CC50 (Fl8AddGroup.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall FlpCreateGroup(__int64 a1, const void *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  v4 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 448LL));
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = a1;
    *(_BYTE *)(v4 + 8) = 1;
    *(_WORD *)(v4 + 32) = 1;
    memmove((void *)(v4 + 34), a2, *(unsigned __int8 *)(a1 + 986));
    return v5;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
}
