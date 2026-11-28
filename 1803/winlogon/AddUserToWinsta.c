/*
 * XREFs of AddUserToWinsta @ 0x140061110
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x14002D590 (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     DuplicateSID @ 0x14005E954 (DuplicateSID.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140060AB0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 */

__int64 __fastcall AddUserToWinsta(HWINSTA hObj, unsigned int *a2, PSID SourceSid, PSID a4)
{
  void *v7; // r14
  unsigned int v8; // esi
  void *v9; // r15
  unsigned int v10; // ebx
  void *v11; // r12
  unsigned int v12; // edx
  void *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LPVOID v18; // [rsp+28h] [rbp-40h] BYREF
  LPVOID v19; // [rsp+30h] [rbp-38h] BYREF
  void *v20; // [rsp+38h] [rbp-30h]

  v18 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0;
  v9 = DuplicateSID(SourceSid);
  v19 = v9;
  if ( !v9 )
    goto LABEL_2;
  v8 = 1;
  v11 = DuplicateSID(a4);
  v18 = v11;
  if ( !v11 )
    goto LABEL_2;
  v8 = 2;
  v12 = a2[1];
  if ( v12 + 3 > *a2 )
  {
    v13 = WLAlloc(32LL * *a2);
    v7 = v13;
    v20 = v13;
    if ( v13 )
    {
      memcpy_0(v13, *((const void **)a2 + 2), 16LL * a2[1]);
      UHHeapFree((LPVOID *)a2 + 2);
      *((_QWORD *)a2 + 2) = v7;
      *a2 *= 2;
      v12 = a2[1];
      goto LABEL_7;
    }
LABEL_2:
    v10 = 14;
    goto LABEL_8;
  }
LABEL_7:
  v14 = *((_QWORD *)a2 + 2) + 16LL * v12;
  a2[1] = v12 + 1;
  *(_QWORD *)v14 = v9;
  *(_DWORD *)(v14 + 8) = 983935;
  *(_BYTE *)(v14 + 12) = 4;
  v15 = *((_QWORD *)a2 + 2) + 16LL * a2[1]++;
  *(_QWORD *)v15 = v9;
  *(_DWORD *)(v15 + 8) = -268435456;
  *(_BYTE *)(v15 + 12) = 11;
  v16 = *((_QWORD *)a2 + 2) + 16LL * a2[1]++;
  *(_QWORD *)v16 = v11;
  *(_DWORD *)(v16 + 8) = 36;
  *(_BYTE *)(v16 + 12) = 4;
  v10 = AceListSetWinstaSecurity(hObj, a2, 1);
LABEL_8:
  if ( v10 )
  {
    if ( v8 >= 2 )
      UHHeapFree(&v18);
    if ( v8 )
      UHHeapFree(&v19);
    if ( v7 )
      a2[1] -= 3;
  }
  return v10;
}
