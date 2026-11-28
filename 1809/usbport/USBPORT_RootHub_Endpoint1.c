/*
 * XREFs of USBPORT_RootHub_Endpoint1 @ 0x1C0018F04
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D244 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1(__int64 a1, ULONG_PTR a2, const void *a3, unsigned int a4)
{
  size_t v5; // r12
  __int64 v8; // rbx
  PVOID v9; // rdi
  ULONG_PTR v10; // rsi
  unsigned int v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx

  v5 = a4;
  v8 = 0LL;
  v9 = 0LL;
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 48), 0x43787254u);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = 0;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v12 + 24) = 0LL;
    *(_DWORD *)v12 = 808546373;
    *(_QWORD *)(v12 + 8) = a3;
    *(_QWORD *)(v12 + 16) = v5;
    v10 = *(_QWORD *)(a1 + 64);
  }
  USBPORT_AssertSig(v10, *(_DWORD *)v10, 0x4F444648u);
  if ( (*(_DWORD *)(v10 + 1328) & 0x10) != 0 || (*(_DWORD *)(v10 + 1676) & 0x40) != 0 )
  {
    v11 = 1;
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 232);
    if ( !v8 )
      goto LABEL_17;
    if ( *(_DWORD *)(a2 + 356) )
    {
      v13 = *(_QWORD *)(v8 + 48);
      if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
        v9 = *(PVOID *)(v13 + 24);
      else
        v9 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
    }
    if ( v9 && (v14 = *(_DWORD *)(a2 + 356), v14 >= (unsigned int)v5) )
    {
      memset(v9, 0, v14);
    }
    else
    {
LABEL_17:
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 825323589;
        *(_QWORD *)(v19 + 8) = v5;
        *(_QWORD *)(v19 + 16) = *(unsigned int *)(a2 + 356);
        *(_QWORD *)(v19 + 24) = 0LL;
      }
      v11 = 2;
    }
  }
  if ( !v11 )
  {
    *(_DWORD *)(a2 + 196) = v5;
    *(_DWORD *)(v8 + 36) = v5;
    memmove(v9, a3, v5);
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 858878021;
      *(_QWORD *)(v16 + 8) = a3;
      *(_QWORD *)(v16 + 16) = v9;
      *(_QWORD *)(v16 + 24) = v5;
    }
    return v11;
  }
  if ( v11 == 1 )
  {
    if ( v8 )
      *(_DWORD *)(v8 + 36) = 0;
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v21 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v21 = 842100805;
      *(_QWORD *)(v21 + 8) = v8;
      *(_QWORD *)(v21 + 16) = v9;
      goto LABEL_30;
    }
  }
  else
  {
    if ( v8 )
      *(_DWORD *)(v8 + 36) = 0;
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v21 = 875655237;
      *(_QWORD *)(v21 + 8) = 0LL;
      *(_QWORD *)(v21 + 16) = 0LL;
LABEL_30:
      *(_QWORD *)(v21 + 24) = 0LL;
    }
  }
  return v11;
}
