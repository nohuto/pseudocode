/*
 * XREFs of NdkpiInvalidate @ 0x1C019E400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C011876C (McTemplateK0ppq.c)
 *     McTemplateK0pppqq @ 0x1C019A97C (McTemplateK0pppqq.c)
 */

__int64 __fastcall NdkpiInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // edi
  __int64 v10; // [rsp+28h] [rbp-60h]
  int v11; // [rsp+30h] [rbp-58h]
  unsigned __int128 v12; // [rsp+40h] [rbp-48h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    v11 = *(_DWORD *)(a3 + 4);
    v12 = (unsigned __int64)a2;
    McTemplateK0pppqq(&MICROSOFT_TCPIP_PROVIDER_Context, a2, (const GUID *)&v12, a1, a2, a3, v11, a4);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 56LL))(a1, a2, a3, a4);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v8
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (dword_1C01E9F14 & 0x1000000) != 0 )
  {
    LODWORD(v10) = v8;
    v12 = (unsigned __int64)a2;
    McTemplateK0ppq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v12,
      a1,
      a2,
      v10);
  }
  return v8;
}
