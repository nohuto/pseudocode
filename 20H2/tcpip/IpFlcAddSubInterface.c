/*
 * XREFs of IpFlcAddSubInterface @ 0x1C014FD50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0077484 (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101E00 (McTemplateK0qq_EtwWriteTransfer.c)
 *     IppCreateSubInterface @ 0x1C015238C (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C01527E0 (IppDeleteSubInterface.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // r14
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  void *SubInterface; // rdi
  int v10; // eax
  int v11; // ebx
  __int64 v12; // [rsp+20h] [rbp-78h]
  _BYTE v13[4]; // [rsp+60h] [rbp-38h] BYREF
  int v14; // [rsp+64h] [rbp-34h] BYREF
  __int64 v15; // [rsp+68h] [rbp-30h]
  __int64 v16; // [rsp+70h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 8);
  v14 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 64LL);
  v15 = *(_QWORD *)(v1 + 16);
  v4 = *(__int64 **)(a1 + 24);
  v13[0] = 0;
  v16 = *v4;
  NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32));
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(_QWORD *)(a1 + 16);
  v14 = 0;
  SubInterface = (void *)IppCreateSubInterface(v1, v6, v5, (unsigned int)&v14, v7, (__int64)v13);
  if ( !SubInterface )
    return 3221225626LL;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v13[0] && (v10 = (*(__int64 (__fastcall **)(__int64))(v3 + 88))(v1), v11 = v10, v10 < 0) )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D8C & 2) != 0 )
    {
      LODWORD(v12) = v10;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_ADDRESS_INTERFACE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v1 + 8),
        v12);
    }
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(void *))(v3 + 112))(SubInterface);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v11 >= 0 )
    return 0LL;
  IppDeleteSubInterface(SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v11;
}
