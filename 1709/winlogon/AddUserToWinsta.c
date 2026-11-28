/*
 * XREFs of AddUserToWinsta @ 0x14002CBF8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D8A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x14005E588 (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 * Callees:
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14001FAD8 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 */

__int64 __fastcall AddUserToWinsta(HWINSTA a1, _DWORD *a2, void *a3, void *a4)
{
  void *v7; // r14
  unsigned int v8; // esi
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r15
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  void *v19; // rax
  ULONG DestinationSidLength; // [rsp+28h] [rbp-50h]
  ULONG DestinationSidLengtha; // [rsp+28h] [rbp-50h]
  void *v23; // [rsp+30h] [rbp-48h] BYREF
  void *v24; // [rsp+38h] [rbp-40h] BYREF
  void *v25; // [rsp+40h] [rbp-38h]

  v24 = 0LL;
  v23 = 0LL;
  v7 = 0LL;
  v25 = 0LL;
  v8 = 0;
  DestinationSidLength = RtlLengthSid(a3);
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, DestinationSidLength);
  v11 = v10;
  if ( v10 )
    RtlCopySid(DestinationSidLength, v10, a3);
  v24 = v11;
  if ( v11 )
  {
    v8 = 1;
    DestinationSidLengtha = RtlLengthSid(a4);
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, DestinationSidLengtha);
    v14 = v13;
    if ( v13 )
      RtlCopySid(DestinationSidLengtha, v13, a4);
    v23 = v14;
    if ( v14 )
    {
      v8 = 2;
      if ( (unsigned int)(a2[1] + 3) <= *a2 )
      {
LABEL_8:
        v15 = *((_QWORD *)a2 + 2) + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v15 = v11;
        *(_DWORD *)(v15 + 8) = 983935;
        *(_BYTE *)(v15 + 12) = 4;
        v16 = *((_QWORD *)a2 + 2) + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v16 = v11;
        *(_DWORD *)(v16 + 8) = -268435456;
        *(_BYTE *)(v16 + 12) = 11;
        v17 = *((_QWORD *)a2 + 2) + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v17 = v14;
        *(_DWORD *)(v17 + 8) = 36;
        *(_BYTE *)(v17 + 12) = 4;
        v18 = AceListSetWinstaSecurity(a1, a2, 1);
        goto LABEL_12;
      }
      v19 = WLAlloc(32LL * (unsigned int)*a2);
      v7 = v19;
      v25 = v19;
      if ( v19 )
      {
        memcpy_0(v19, *((const void **)a2 + 2), 16LL * (unsigned int)a2[1]);
        UHHeapFree(a2 + 4);
        *((_QWORD *)a2 + 2) = v7;
        *a2 *= 2;
        goto LABEL_8;
      }
    }
  }
  v18 = 14;
LABEL_12:
  if ( v18 )
  {
    if ( v8 >= 2 )
      UHHeapFree(&v23);
    if ( v8 )
      UHHeapFree(&v24);
    if ( v7 )
      a2[1] -= 3;
  }
  return v18;
}
