/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1C00C451C
 * Callers:
 *     NdkpiCreateConnector @ 0x1C00C4350 (NdkpiCreateConnector.c)
 *     NdkpiCreateCompletion @ 0x1C00C4420 (NdkpiCreateCompletion.c)
 *     NdkpiCreateMr @ 0x1C00C4440 (NdkpiCreateMr.c)
 *     NdkpiCreateCq @ 0x1C00D0590 (NdkpiCreateCq.c)
 *     NdkpiCreateQp @ 0x1C00D1EC0 (NdkpiCreateQp.c)
 *     NdkpiCreatePd @ 0x1C00D2EC0 (NdkpiCreatePd.c)
 *     NdkpiCreateListener @ 0x1C01B8FF0 (NdkpiCreateListener.c)
 *     NdkpiCreateMw @ 0x1C01B9130 (NdkpiCreateMw.c)
 *     NdkpiCreateQpWithSrq @ 0x1C01B9220 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1C01B93D0 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1C01B94F0 (NdkpiCreateSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpqq @ 0x1C01B8244 (McTemplateK0pqpqq.c)
 */

void __fastcall ndkpiCreateCompletionCore(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 (__fastcall **v8)(); // rax
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
    McTemplateK0pqpqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)&v9,
      *(_QWORD *)(a1 + 16),
      a2,
      a3,
      a4,
      *(_DWORD *)a1,
      *(_QWORD *)(a1 + 16),
      0LL);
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
LABEL_10:
        if ( !a4 )
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)a2, a3);
        return;
    }
    *(_QWORD *)(a3 + 40) = v8;
    goto LABEL_10;
  }
  if ( !a4 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)a2, a3);
  FsbFree(a1);
}
