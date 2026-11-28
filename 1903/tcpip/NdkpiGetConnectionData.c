/*
 * XREFs of NdkpiGetConnectionData @ 0x1C00D14A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqq @ 0x1C0136A58 (McTemplateK0pqqqq.c)
 */

__int64 __fastcall NdkpiGetConnectionData(__int64 a1, int *a2, int *a3, __int64 a4, int *a5)
{
  unsigned int v8; // ebp
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    LOBYTE(v10) = -1;
    if ( a5 )
      v11 = *a5;
    else
      LOBYTE(v11) = -1;
    if ( a3 )
      v12 = *a3;
    else
      LOBYTE(v12) = -1;
    if ( a2 )
      v10 = *a2;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_GET_CONNECT_DATA,
      (unsigned int)&v13,
      a1,
      v10,
      v12,
      v11,
      v8,
      a1,
      0LL);
  }
  return v8;
}
