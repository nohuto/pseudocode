/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C5584
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C0042EB0 (FlpSendPacketsHelper.c)
 * Callees:
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

int __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, __int64 a2, unsigned __int8 a3, const void *a4)
{
  _UNKNOWN **v4; // rax
  __int64 v8; // r8
  _UNKNOWN **v9; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v4 = &retaddr;
  if ( a3 <= 0x20u )
  {
    v4 = (_UNKNOWN **)FsbAllocate(a2, a2);
    v9 = v4;
    if ( v4 )
    {
      v4[1] = 0LL;
      v4[3] = v4 + 4;
      *((_DWORD *)v4 + 4) = 65537;
      *(_DWORD *)v4 = 2097536;
      memmove(v4 + 4, a4, a3);
      v4 = *(_UNKNOWN ***)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v9;
      v9[1] = v4;
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    {
      LODWORD(v4) = McTemplateK0z(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v8,
                      L"DL address allocation helper (FLNG)");
    }
  }
  return (int)v4;
}
