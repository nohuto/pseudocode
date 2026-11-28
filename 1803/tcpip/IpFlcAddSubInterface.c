/*
 * XREFs of IpFlcAddSubInterface @ 0x1C0146560
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IppCreateSubInterface @ 0x1C0148DE0 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0149138 (IppDeleteSubInterface.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r15
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  void *SubInterface; // rbx
  int v9; // edi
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
  SubInterface = (void *)IppCreateSubInterface(v1, v5, v4, (unsigned int)&v11, v6, (__int64)v10);
  if ( !SubInterface )
    return 3221225626LL;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v10[0] && (v9 = (*(__int64 (__fastcall **)(__int64))(v3 + 104))(v1), v9 < 0) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_bc212963bdd53f345e141ddf511e8502_Traceguids,
        *(_DWORD *)(v1 + 8));
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(void *))(v3 + 128))(SubInterface);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v9 >= 0 )
    return 0LL;
  IppDeleteSubInterface(SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v9;
}
