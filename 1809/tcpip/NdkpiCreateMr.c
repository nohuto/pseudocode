/*
 * XREFs of NdkpiCreateMr @ 0x1C00CC500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp @ 0x1C0133E78 (McTemplateK0pqp.c)
 *     McTemplateK0pqpqq @ 0x1C01B53E4 (McTemplateK0pqpqq.c)
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, char a2, __int64 a3, unsigned __int64 a4, __int64 *a5)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // edx
  unsigned int v13; // esi
  __int64 v14; // rbx
  __int64 (__fastcall **v15)(); // rax
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF

  v9 = FsbAllocate(qword_1C01FF6C8);
  v11 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = 4;
    *(_QWORD *)(v9 + 8) = a3;
    *(_QWORD *)(v9 + 16) = a4;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
    {
      v17 = a4;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&NDKPI_CREATE_MR,
        (unsigned int)&v17,
        a1,
        a2,
        a4);
    }
    LOBYTE(v10) = a2;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
            a1,
            v10,
            NdkpiCreateCompletion,
            v11,
            a5);
    if ( v13 == 259 )
      return v13;
    v14 = *a5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
      McTemplateK0pqpqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v12,
        (unsigned int)&v17,
        *(_QWORD *)(v11 + 16),
        v13,
        v14,
        1,
        *(_DWORD *)v11,
        *(_QWORD *)(v11 + 16),
        0LL);
    if ( (v13 & 0x80000000) != 0 )
    {
      FsbFree(v11);
      return v13;
    }
    *(_QWORD *)(v14 + 8) = v11;
    switch ( *(_DWORD *)(v14 + 4) )
    {
      case 2:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiQpDispatch;
        break;
      case 3:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiCqDispatch;
        break;
      case 4:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiMrDispatch;
        break;
      case 5:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiMwDispatch;
        break;
      case 6:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiPdDispatch;
        break;
      case 7:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiSharedEndpointDispatch;
        break;
      case 8:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiConnectorDispatch;
        break;
      case 9:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiListenerDispatch;
        break;
      case 0xA:
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 40);
        v15 = NdkpiSrqDispatch;
        break;
      default:
        return v13;
    }
    *(_QWORD *)(v14 + 40) = v15;
    return v13;
  }
  return 3221225626LL;
}
