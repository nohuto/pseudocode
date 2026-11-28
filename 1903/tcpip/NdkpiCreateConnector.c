/*
 * XREFs of NdkpiCreateConnector @ 0x1C00C2410
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00C25DC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp @ 0x1C01B7CE8 (McTemplateK0pp.c)
 */

__int64 __fastcall NdkpiCreateConnector(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // edi
  _QWORD v14[2]; // [rsp+30h] [rbp-48h] BYREF

  v8 = FsbAllocate(qword_1C0203698, a2);
  v9 = v8;
  if ( !v8 )
    return 3221225626LL;
  *(_DWORD *)v8 = 8;
  *(_QWORD *)(v8 + 8) = a2;
  *(_QWORD *)(v8 + 16) = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    v14[1] = 0LL;
    v14[0] = a3;
    McTemplateK0pp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_CONNECTOR, v14, a1, a3);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          NdkpiCreateCompletion,
          v9,
          a4);
  v12 = v10;
  if ( v10 != 259 )
  {
    LOBYTE(v11) = 1;
    ndkpiCreateCompletionCore(v9, v10, *a4, v11);
  }
  return v12;
}
