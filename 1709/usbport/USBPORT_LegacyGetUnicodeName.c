/*
 * XREFs of USBPORT_LegacyGetUnicodeName @ 0x1C003D1D8
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003C8A8 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003DED8 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003E084 (USBPORT_UserGetRootHubName.c)
 */

__int64 __fastcall USBPORT_LegacyGetUnicodeName(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  int *v5; // rcx
  int v8; // r13d
  unsigned int v9; // r12d
  __int64 v10; // rsi
  unsigned int v12; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v14; // rbx
  _DWORD *v15; // r8
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // edi
  __int64 v20; // r8
  __int64 v21; // rdx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(int **)(a1 + 64);
  *a3 = 0;
  v8 = *(_DWORD *)(v3 + 24);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  v9 = *(_DWORD *)(v3 + 8);
  v10 = *(_QWORD *)(a2 + 24);
  if ( v9 < 6 )
    return 3221225507LL;
  v12 = 22;
  while ( 1 )
  {
    if ( !v12 || (PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x70627375u), (v14 = PoolWithTag) == 0LL) )
    {
      v19 = -1073741670;
      goto LABEL_22;
    }
    memset(PoolWithTag, 0, v12);
    v14[2] = v12;
    v15 = v14 + 4;
    if ( v8 == 2229284 )
    {
      *v14 = 2;
      USBPORT_UserGetControllerKey(a1, v14, v15);
    }
    else
    {
      *v14 = 7;
      USBPORT_UserGetRootHubName(a1, v14, v15);
    }
    v16 = v14[1];
    if ( v16 != 7 )
      break;
    v12 = v14[3];
    ExFreePoolWithTag(v14, 0x70627375u);
  }
  if ( v16 )
  {
    v19 = -1073741823;
  }
  else
  {
    v17 = v14[4];
    v18 = -1;
    if ( v17 + 4 >= v17 )
      v18 = v17 + 4;
    *(_DWORD *)v10 = v18;
    if ( v9 < v18 || v17 + 4 < v17 )
    {
      *(_WORD *)(v10 + 4) = 0;
      *a3 = 6;
    }
    else
    {
      memmove((void *)(v10 + 4), v14 + 5, (unsigned int)v14[4]);
      *a3 = *(_DWORD *)v10;
    }
    v19 = 0;
  }
  ExFreePoolWithTag(v14, 0x70627375u);
LABEL_22:
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_QWORD *)(v21 + 8) = v19;
    *(_QWORD *)(v21 + 24) = (unsigned int)*a3;
    *(_DWORD *)v21 = 1313756519;
    *(_QWORD *)(v21 + 16) = v10;
  }
  return (unsigned int)v19;
}
