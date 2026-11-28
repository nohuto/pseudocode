/*
 * XREFs of IpFlcPnpEvent @ 0x1C008BB70
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C007CFB4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDereferencePnpEventClientContext @ 0x1C008BC5C (IppDereferencePnpEventClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpFlcPnpEvent(__int64 a1)
{
  __int64 v1; // r8
  int *v2; // rcx
  int v3; // eax
  _DWORD *v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // r8
  _QWORD *v7; // r9
  unsigned int v8; // edi
  int v10; // edx
  _DWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 16);
  v11[1] = 0;
  v2 = *(int **)(a1 + 8);
  v3 = *v2;
  if ( *v2 == 10 )
  {
    v10 = 4;
LABEL_15:
    IppNotifyInterfaceChangeToNlClients((__int64 *)v1, v10);
    return 0LL;
  }
  if ( v3 == 11 )
  {
    v10 = 5;
    goto LABEL_15;
  }
  v4 = *(_DWORD **)v1;
  v5 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( !v3 )
    *(_BYTE *)(v1 + 88) = **((_DWORD **)v2 + 1) != 1;
  if ( *(_DWORD *)(v5 + 24)
    || !*(_QWORD *)(v5 + 20288)
    || *v4 != 1
    || RoReferenceEx((volatile signed __int32 *)(v5 + 20296)) != 1 )
  {
    return 0LL;
  }
  *(_QWORD *)(v7[1] + 56LL) = *v7;
  v11[0] = *(_DWORD *)(v5 + 24);
  v12 = *(_QWORD *)(v6 + 16);
  v13 = v7[3];
  v14 = v7[1];
  v15 = v6;
  v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 20288) + 8LL) + 8LL))(v11);
  if ( v8 != 259 )
    IppDereferencePnpEventClientContext(v5);
  return v8;
}
