/*
 * XREFs of NdkpiCreatePd @ 0x1C009D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C009C428 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01AA358 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreatePd(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  _QWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF

  v8 = FsbAllocate(qword_1C01FF0F8);
  v9 = v8;
  if ( !v8 )
    return 3221225626LL;
  *(_DWORD *)v8 = 6;
  *(_QWORD *)(v8 + 8) = a2;
  *(_QWORD *)(v8 + 16) = a3;
  if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
  {
    v13[1] = 0LL;
    v13[0] = a3;
    McTemplateK0pp_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_PD, v13, a1, a3);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          NdkpiCreateCompletion,
          v9,
          a4);
  v11 = v10;
  if ( v10 != 259 )
    ndkpiCreateCompletionCore(v9, v10, *a4, 1);
  return v11;
}
