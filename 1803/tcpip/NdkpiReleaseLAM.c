/*
 * XREFs of NdkpiReleaseLAM @ 0x1C019EC80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp @ 0x1C019A5F8 (McTemplateK0pp.c)
 */

__int64 __fastcall NdkpiReleaseLAM(__int64 a1, __int64 a2)
{
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    *(_QWORD *)&v5.Data1 = a2;
    *(_QWORD *)v5.Data4 = 0LL;
    McTemplateK0pp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RELEASE_LAM, &v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1, a2);
}
