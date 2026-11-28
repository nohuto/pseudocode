/*
 * XREFs of RssRefreshPortPresence @ 0x1C02379F4
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C022B390 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C0091A4C (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C0091A70 (RssLockBindingPortList.c)
 *     RssReleaseControlHandle @ 0x1C0091AA0 (RssReleaseControlHandle.c)
 *     RssGetControlHandleFromBinding @ 0x1C0091B10 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WPP_SF_DDd @ 0x1C014310C (WPP_SF_DDd.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 *     McTemplateK0qhq @ 0x1C01BB790 (McTemplateK0qhq.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssCheckBindingUnderLock @ 0x1C022D350 (RssCheckBindingUnderLock.c)
 *     RssQueryInterfacePortInformation @ 0x1C0237784 (RssQueryInterfacePortInformation.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0237D94 (RssRemoveAdapterFromBindingAndDereference.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r13d
  int v4; // r12d
  __int64 v5; // r15
  __int64 v6; // rdx
  char v7; // al
  int v8; // r9d
  signed int v9; // ebx
  _DWORD *v10; // r14
  unsigned int v11; // eax
  char *v12; // r10
  unsigned int v13; // ecx
  unsigned int v14; // r9d
  unsigned int v15; // ebx
  unsigned int v16; // eax
  char v17; // dl
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rax
  void *v21; // rbx
  char *v22; // r8
  char Adapter; // al
  __int64 v24; // rsi
  __int64 v25; // rax
  void *v26; // rcx
  PVOID v27; // rax
  unsigned int v28; // r9d
  unsigned int Arg1[2]; // [rsp+20h] [rbp-50h]
  unsigned int Arg2[2]; // [rsp+28h] [rbp-48h]
  unsigned int v31; // [rsp+30h] [rbp-40h]
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  int v33; // [rsp+40h] [rbp-30h]
  int v34; // [rsp+44h] [rbp-2Ch] BYREF
  _BYTE *v35; // [rsp+48h] [rbp-28h]
  __int64 v36; // [rsp+50h] [rbp-20h] BYREF
  GUID Activity; // [rsp+58h] [rbp-18h] BYREF

  P = 0LL;
  v35 = a2;
  v2 = 0;
  v33 = 0;
  v31 = 0;
  v4 = 0;
  v5 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v36, &v34) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x10) != 0 )
    {
      if ( v34 )
        v7 = 23;
      else
        v7 = 2;
      v8 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      *(_DWORD *)Activity.Data4 = v8;
      McTemplateK0qhq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v6, &Activity, v8, v7, 2);
    }
    v9 = RssQueryInterfacePortInformation(v36, *(_DWORD *)(a1 + 52), &P);
    v10 = P;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      Arg2[0] = v9;
      Arg1[0] = *((_DWORD *)P + 1);
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_196f39b6a9323483cea9120828c71952_Traceguids,
        *(_DWORD *)(a1 + 52),
        *(_QWORD *)Arg1,
        *(_QWORD *)Arg2);
    }
    if ( v9 >= 0 )
    {
      v11 = v10[1];
      if ( v11 )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v11, 0x42737352u);
        v12 = (char *)P;
        if ( P )
        {
          v13 = v10[1];
          v5 = (__int64)v10 + (unsigned int)v10[2];
          v31 = v13;
        }
        else
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x20) != 0 )
          {
            v14 = *(_DWORD *)(a1 + 52);
            *(_DWORD *)&Activity.Data4[4] = 0;
            *(_DWORD *)Activity.Data4 = v14;
            *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &Activity,
              v14,
              0xCu,
              0xC0000017);
            v12 = (char *)P;
          }
          v13 = 0;
        }
        v15 = v33;
        while ( 1 )
        {
          v16 = *(_DWORD *)(a1 + 48);
          if ( v15 >= v13 && v2 >= v16 )
          {
            RssLockBindingPortList(a1);
            v26 = *(void **)(a1 + 56);
            if ( v26 )
              ExFreePoolWithTag(v26, 0x42737352u);
            v27 = P;
            *(_DWORD *)(a1 + 128) &= ~0x80u;
            *(_QWORD *)(a1 + 56) = v27;
            *(_DWORD *)(a1 + 48) = v4;
            RssCheckBindingUnderLock(a1);
            RssUnlockBindingPortList(a1);
            goto LABEL_41;
          }
          v17 = 0;
          if ( v15 == v13 )
            break;
          v18 = *(_QWORD *)(a1 + 56);
          if ( v2 == v16 )
            goto LABEL_28;
          v19 = *(_DWORD *)(v5 + 4);
          if ( v19 > *(_DWORD *)(v18 + 16LL * v2) )
            break;
          if ( v19 < *(_DWORD *)(v18 + 16LL * v2) )
LABEL_28:
            v17 = 1;
          v22 = &v12[16 * v4];
          if ( v17 )
          {
            Adapter = RssFindOrCreateAdapter(v36, v5, a1, 0LL, (__int64)&v12[16 * v4], v35);
            v12 = (char *)P;
            if ( Adapter )
              ++v4;
          }
          else
          {
            v24 = 2LL * v2;
            ++v4;
            ++v2;
            *(_OWORD *)v22 = *(_OWORD *)(v18 + 8 * v24);
          }
          v25 = (unsigned int)v10[3];
          v33 = ++v15;
          v5 += v25;
LABEL_34:
          v13 = v31;
        }
        KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
        RssLockBindingPortList(a1);
        v20 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 128) |= 0x80u;
        v21 = *(void **)(v20 + 16LL * v2 + 8);
        *(_QWORD *)(v20 + 16LL * v2 + 8) = 0LL;
        RssUnlockBindingPortList(a1);
        RssRemoveAdapterFromBindingAndDereference(v21);
        KeReleaseMutex(&RssBindingListMutex, 0);
        v12 = (char *)P;
        ++v2;
        v15 = v33;
        goto LABEL_34;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x20) != 0 )
    {
      v28 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = v28;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v28, 0xCu, v9);
    }
LABEL_41:
    if ( v10 )
      ExFreePoolWithTag(v10, 0x67737352u);
    RssReleaseControlHandle(a1, v34);
  }
}
