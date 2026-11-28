/*
 * XREFs of IpFlcAddSubInterface @ 0x1C014F130
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C005865C (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C01015A0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     IppCreateSubInterface @ 0x1C015177C (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0151BD0 (IppDeleteSubInterface.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // r14
  _QWORD *v4; // rax
  int AllParameters; // eax
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  void *SubInterface; // rdi
  int v12; // eax
  int v13; // ebx
  __int64 v14; // [rsp+20h] [rbp-78h]
  _BYTE v15[4]; // [rsp+60h] [rbp-38h] BYREF
  int v16; // [rsp+64h] [rbp-34h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v16 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 64LL);
  v17[0] = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD **)(a1 + 24);
  v15[0] = 0;
  v17[1] = *v4;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 18LL, v17, 16, &v16, 4, 0LL, 0, 0LL, 0);
  v6 = v16;
  v7 = *(_QWORD *)(a1 + 32);
  v8 = *(_QWORD *)(a1 + 24);
  if ( AllParameters < 0 )
    v6 = 0;
  v9 = *(_QWORD *)(a1 + 16);
  v16 = v6;
  SubInterface = (void *)IppCreateSubInterface(v1, v8, v7, (unsigned int)&v16, v9, (__int64)v15);
  if ( !SubInterface )
    return 3221225626LL;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v15[0] && (v12 = (*(__int64 (__fastcall **)(__int64))(v3 + 88))(v1), v13 = v12, v12 < 0) )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D4C & 2) != 0 )
    {
      LODWORD(v14) = v12;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_ADDRESS_INTERFACE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v1 + 8),
        v14);
    }
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(void *))(v3 + 112))(SubInterface);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v13 >= 0 )
    return 0LL;
  IppDeleteSubInterface(SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v13;
}
