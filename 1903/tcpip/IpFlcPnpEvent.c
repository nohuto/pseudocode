/*
 * XREFs of IpFlcPnpEvent @ 0x1C0084140
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     IppDereferencePnpEventClientContext @ 0x1C0084230 (IppDereferencePnpEventClientContext.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008DC50 (IppNotifyInterfaceChangeToNlClients.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IpFlcPnpEvent(_QWORD *a1)
{
  int *v2; // rdx
  _BYTE *v3; // r8
  int v4; // eax
  _DWORD *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned int v8; // edi
  __int64 v10; // rdx
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v11, 0, 0x28uLL);
  v2 = (int *)a1[1];
  v3 = (_BYTE *)a1[2];
  v4 = *v2;
  if ( *v2 == 10 )
  {
    v10 = 4LL;
LABEL_15:
    IppNotifyInterfaceChangeToNlClients(a1[2], v10);
    return 0LL;
  }
  if ( v4 == 11 )
  {
    v10 = 5LL;
    goto LABEL_15;
  }
  v5 = *(_DWORD **)v3;
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( !v4 )
    v3[80] = **((_DWORD **)v2 + 1) != 1;
  if ( *(_DWORD *)(v6 + 24)
    || !*(_QWORD *)(v6 + 20288)
    || *v5 != 1
    || RoReferenceEx((volatile signed __int32 *)(v6 + 20296)) != 1 )
  {
    return 0LL;
  }
  *(_QWORD *)(a1[1] + 56LL) = *a1;
  LODWORD(v11[0]) = *(_DWORD *)(v6 + 24);
  v11[1] = *(_QWORD *)(v7 + 16);
  v11[2] = a1[3];
  v11[3] = a1[1];
  v11[4] = v7;
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v6 + 20288) + 8LL) + 8LL))(v11);
  if ( v8 != 259 )
    IppDereferencePnpEventClientContext(v6);
  return v8;
}
