/*
 * XREFs of IpFlcAddSubInterface @ 0x1C00CFE00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppCreateSubInterface @ 0x1C00CFF54 (IppCreateSubInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     IppDeleteSubInterface @ 0x1C01773D4 (IppDeleteSubInterface.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r15
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  volatile signed __int32 *SubInterface; // rbx
  int v8; // edi
  _BYTE v10[4]; // [rsp+60h] [rbp-20h] BYREF
  int v11; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 112) + 64LL);
  v12 = *(_QWORD *)(v1 + 16);
  v13 = **(_QWORD **)(a1 + 24);
  NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 18LL);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 16);
  v11 = 0;
  SubInterface = (volatile signed __int32 *)IppCreateSubInterface(v1, v5, v4, (unsigned int)&v11, v6, (__int64)v10);
  if ( !SubInterface )
    return 3221225626LL;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v10[0] && (v8 = (*(__int64 (__fastcall **)(__int64))(v3 + 88))(v1), v8 < 0) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_2dd30dcad0e53dcf5c7dc7219e714d80_Traceguids);
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(v3 + 112))(SubInterface);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v8 >= 0 )
    return 0LL;
  IppDeleteSubInterface(SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v8;
}
