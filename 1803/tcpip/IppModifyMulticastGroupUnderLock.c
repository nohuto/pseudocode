/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x1C0089BC0
 * Callers:
 *     IppModifyMulticastGroup @ 0x1C0089B08 (IppModifyMulticastGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0188650 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C0188700 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C0089D9C (IppResetMulticastTimer.c)
 *     IppMulticastTrace @ 0x1C0089F70 (IppMulticastTrace.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0089FD4 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008A048 (IppAddSourcesToMulticastGroup.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppCancelMulticastTimer @ 0x1C0166FE0 (IppCancelMulticastTimer.c)
 *     IppCleanSourceListOfMulticastGroup @ 0x1C0167008 (IppCleanSourceListOfMulticastGroup.c)
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rdi
  char v9; // bp
  __int64 v14; // r15
  __int64 result; // rax
  int v16; // eax
  bool v17; // zf
  int v18; // eax
  __int64 v19; // rcx
  char v20; // r14
  _QWORD *v21; // rdx
  __int64 v22; // r8
  _QWORD *v23; // rsi
  _QWORD *v24; // rcx
  char v25; // al
  int v26; // ecx
  char v27; // al
  __int64 v28; // rax
  unsigned int v29; // eax
  char v30; // [rsp+60h] [rbp+8h]

  v8 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  if ( *(_DWORD *)(v14 + 17600) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v14 + 280))(**(_QWORD **)(a1 + 16)) )
  {
    IppMulticastTrace(5LL, "Not modifying group state", v14, a1);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v30 = 0, *(_QWORD *)(a1 + 104) != a1 + 104) )
    v30 = 1;
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      v16 = *(_DWORD *)(a1 + 120);
      if ( a2 == 1 )
      {
        v18 = v16 - 1;
        v17 = v18 == 0;
      }
      else
      {
        v18 = v16 + 1;
        v17 = v18 == 1;
      }
      *(_DWORD *)(a1 + 120) = v18;
      if ( v17 && *(_DWORD *)(v8 + 752) == 3 )
      {
        v19 = *(_QWORD *)(a1 + 8);
        v9 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v19 + 768);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v19 + 768);
      }
    }
    v20 = v9;
    IppRemoveSourcesFromMulticastGroup(a1, a2, a3, a4, 0LL, v9);
    v22 = *(unsigned int *)(a1 + 120);
    v23 = (_QWORD *)(a1 + 104);
    v24 = *(_QWORD **)(a1 + 104);
    if ( v24 == (_QWORD *)(a1 + 104) )
    {
LABEL_13:
      if ( !v20 )
        IppCleanSourceListOfMulticastGroup(a1, v21, v22);
      if ( *(_DWORD *)(a1 + 120) || (v25 = 0, (_QWORD *)*v23 != v23) )
        v25 = 1;
      v26 = *(_DWORD *)(v8 + 752);
      if ( v26 != 3 && v30 != v25 )
      {
        if ( v25 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 768) - 1;
          goto LABEL_19;
        }
        if ( v26 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
LABEL_19:
          if ( (*(_BYTE *)(v8 + 400) & 1) == 0 )
          {
            IppMulticastTrace(4LL, "State of multicast group changed: Scheduling timer to send a report", v14, a1);
            IppResetMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1, 0, 0, 0);
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1);
      }
      if ( v9 == 1 )
        goto LABEL_19;
      return 0LL;
    }
    while ( 1 )
    {
      v21 = (_QWORD *)*v24;
      if ( *((_DWORD *)v24 + 4) || *((_DWORD *)v24 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( !(_DWORD)v22 )
        {
LABEL_29:
          v27 = 1;
          goto LABEL_30;
        }
      }
      else if ( (_DWORD)v22 )
      {
        goto LABEL_29;
      }
      v27 = 0;
LABEL_30:
      if ( v27 != *((_BYTE *)v24 + 29) )
      {
        *((_BYTE *)v24 + 29) = v27;
        v28 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v28 + 752) == 3 )
        {
          v29 = *(_DWORD *)(v28 + 768);
          if ( *(_DWORD *)(a1 + 124) < v29 )
          {
            *((_DWORD *)v24 + 6) = v29;
            v9 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 768LL);
          }
        }
      }
      v24 = v21;
      if ( v21 == v23 )
        goto LABEL_13;
    }
  }
  return result;
}
