/*
 * XREFs of AddUserToWinsta @ 0x140031E14
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001A170 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x140077B44 (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140032278 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     memcpy_0 @ 0x14003CB9E (memcpy_0.c)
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
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  void *v20; // rax
  ULONG DestinationSidLength; // [rsp+28h] [rbp-50h]
  ULONG DestinationSidLengtha; // [rsp+28h] [rbp-50h]
  LPVOID v24; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v25; // [rsp+38h] [rbp-40h] BYREF
  void *v26; // [rsp+40h] [rbp-38h]

  v25 = 0LL;
  v24 = 0LL;
  v7 = 0LL;
  v26 = 0LL;
  v8 = 0;
  DestinationSidLength = RtlLengthSid(a3);
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, DestinationSidLength);
  v11 = v10;
  if ( v10 )
    RtlCopySid(DestinationSidLength, v10, a3);
  v25 = v11;
  if ( v11 )
  {
    v8 = 1;
    DestinationSidLengtha = RtlLengthSid(a4);
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, DestinationSidLengtha);
    v14 = v13;
    if ( v13 )
      RtlCopySid(DestinationSidLengtha, v13, a4);
    v24 = v14;
    if ( v14 )
    {
      v8 = 2;
      v15 = a2[1];
      if ( v15 + 3 <= *a2 )
      {
LABEL_8:
        v16 = *((_QWORD *)a2 + 2) + 16LL * v15;
        a2[1] = v15 + 1;
        *(_QWORD *)v16 = v11;
        *(_DWORD *)(v16 + 8) = 983935;
        *(_BYTE *)(v16 + 12) = 4;
        v17 = *((_QWORD *)a2 + 2) + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v17 = v11;
        *(_DWORD *)(v17 + 8) = -268435456;
        *(_BYTE *)(v17 + 12) = 11;
        v18 = *((_QWORD *)a2 + 2) + 16LL * (unsigned int)a2[1]++;
        *(_QWORD *)v18 = v14;
        *(_DWORD *)(v18 + 8) = 36;
        *(_BYTE *)(v18 + 12) = 4;
        v19 = AceListSetWinstaSecurity(a1, a2, 1);
        goto LABEL_12;
      }
      v20 = WLAlloc(32LL * (unsigned int)*a2);
      v7 = v20;
      v26 = v20;
      if ( v20 )
      {
        memcpy_0(v20, *((const void **)a2 + 2), 16LL * (unsigned int)a2[1]);
        UHHeapFree((LPVOID *)a2 + 2);
        *((_QWORD *)a2 + 2) = v7;
        *a2 *= 2;
        v15 = a2[1];
        goto LABEL_8;
      }
    }
  }
  v19 = 14;
LABEL_12:
  if ( v19 )
  {
    if ( v8 >= 2 )
      UHHeapFree(&v24);
    if ( v8 )
      UHHeapFree(&v25);
    if ( v7 )
      a2[1] -= 3;
  }
  return v19;
}
