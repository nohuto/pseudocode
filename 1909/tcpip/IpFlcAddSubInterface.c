/*
 * XREFs of IpFlcAddSubInterface @ 0x1C00C4B40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     IppCreateSubInterface @ 0x1C00C4C98 (IppCreateSubInterface.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qq @ 0x1C013981C (McTemplateK0qq.c)
 *     IppDeleteSubInterface @ 0x1C01788C8 (IppDeleteSubInterface.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r15
  int AllParameters; // eax
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  volatile signed __int32 *SubInterface; // rdi
  signed int Arg1; // eax
  int v11; // ebx
  _BYTE v13[4]; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v15 = 0LL;
  v16 = 0LL;
  v14 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 112) + 64LL);
  v15 = *(_QWORD *)(v1 + 16);
  v16 = **(_QWORD **)(a1 + 24);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 18LL, &v15, 16, &v14, 4, 0LL, 0, 0LL, 0);
  v5 = v14;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 24);
  if ( AllParameters < 0 )
    v5 = 0;
  v8 = *(_QWORD *)(a1 + 16);
  v14 = v5;
  SubInterface = (volatile signed __int32 *)IppCreateSubInterface(v1, v7, v6, (unsigned int)&v14, v8, (__int64)v13);
  if ( !SubInterface )
    return 3221225626LL;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v13[0] && (Arg1 = (*(__int64 (__fastcall **)(__int64))(v3 + 88))(v1), v11 = Arg1, Arg1 < 0) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_ADDRESS_INTERFACE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v1 + 8),
        Arg1);
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(v3 + 112))(SubInterface);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v11 >= 0 )
    return 0LL;
  IppDeleteSubInterface(SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v11;
}
