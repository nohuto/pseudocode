/*
 * XREFs of NdkpiCloseCompletion @ 0x1C00C13F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 */

__int64 __fastcall NdkpiCloseCompletion(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r9
  _QWORD v4[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
    {
      v3 = *(_QWORD *)(a1 + 16);
      v4[1] = 0LL;
      v4[0] = v3;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, v4, v3, 0);
    }
    (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree(a1);
  }
  return result;
}
