/*
 * XREFs of NdkpiCloseCompletion @ 0x1C00CDB60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 */

__int64 __fastcall NdkpiCloseCompletion(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
    {
      v3[0] = *(_QWORD *)(a1 + 16);
      v3[1] = 0LL;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, v3, v3[0], 0);
    }
    (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree(a1);
  }
  return result;
}
