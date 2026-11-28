/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1C00D0538
 * Callers:
 *     NdkpiCreateConnector @ 0x1C00D0450 (NdkpiCreateConnector.c)
 *     NdkpiCreateCompletion @ 0x1C00D0520 (NdkpiCreateCompletion.c)
 *     NdkpiCreateCq @ 0x1C00D4AC0 (NdkpiCreateCq.c)
 *     NdkpiCreateQp @ 0x1C00D6F80 (NdkpiCreateQp.c)
 *     NdkpiCreatePd @ 0x1C00D8620 (NdkpiCreatePd.c)
 *     NdkpiCreateListener @ 0x1C01B5F10 (NdkpiCreateListener.c)
 *     NdkpiCreateMw @ 0x1C01B6050 (NdkpiCreateMw.c)
 *     NdkpiCreateQpWithSrq @ 0x1C01B6140 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1C01B62F0 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1C01B6410 (NdkpiCreateSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpqq @ 0x1C01B53E4 (McTemplateK0pqpqq.c)
 */

void __fastcall ndkpiCreateCompletionCore(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 (__fastcall **v8)(); // rax
  __int64 v9; // r9
  _QWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    v10[1] = 0LL;
    McTemplateK0pqpqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)v10,
      v9,
      a2,
      a3,
      a4,
      *(_DWORD *)a1,
      v9,
      0LL);
  }
  if ( a2 >= 0 )
  {
    *(_QWORD *)(a3 + 8) = a1;
    switch ( *(_DWORD *)(a3 + 4) )
    {
      case 2:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiQpDispatch;
        break;
      case 3:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiCqDispatch;
        break;
      case 4:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiMrDispatch;
        break;
      case 5:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiMwDispatch;
        break;
      case 6:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiPdDispatch;
        break;
      case 7:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiSharedEndpointDispatch;
        break;
      case 8:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiConnectorDispatch;
        break;
      case 9:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiListenerDispatch;
        break;
      case 0xA:
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v8 = NdkpiSrqDispatch;
        break;
      default:
LABEL_9:
        if ( !a4 )
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)a2, a3);
        return;
    }
    *(_QWORD *)(a3 + 40) = v8;
    goto LABEL_9;
  }
  if ( !a4 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)a2, a3);
  FsbFree(a1);
}
