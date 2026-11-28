/*
 * XREFs of RssRefreshPortPresence @ 0x1C0213198
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0208490 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C0083264 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C0083280 (RssLockBindingPortList.c)
 *     RssGetControlHandleFromBinding @ 0x1C0083330 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C013DAB4 (McTemplateK0qqq.c)
 *     WPP_SF_DDd @ 0x1C01789DC (WPP_SF_DDd_ea_1C01789DC.c)
 *     McTemplateK0qhq @ 0x1C01A1428 (McTemplateK0qhq.c)
 *     RssCheckBindingUnderLock @ 0x1C0211360 (RssCheckBindingUnderLock.c)
 *     RssFindOrCreateAdapter @ 0x1C021207C (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C0212AB4 (RssQueryInterfacePortInformation.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0213534 (RssRemoveAdapterFromBindingAndDereference.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r13d
  int v4; // r12d
  __int64 v5; // r15
  char v6; // al
  int v7; // r9d
  signed int v8; // ebx
  _DWORD *v9; // r14
  unsigned int v10; // eax
  char *v11; // r10
  unsigned int v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // ebx
  unsigned int v15; // eax
  char v16; // dl
  __int64 v17; // rcx
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  __int64 v20; // rax
  void *v21; // rbx
  char *v22; // r8
  char Adapter; // al
  __int64 v24; // rsi
  __int64 v25; // rax
  void *v26; // rcx
  PVOID v27; // rax
  unsigned int v28; // r9d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v29; // rcx
  unsigned int Arg1[2]; // [rsp+20h] [rbp-50h]
  unsigned int Arg2[2]; // [rsp+28h] [rbp-48h]
  unsigned int v32; // [rsp+30h] [rbp-40h]
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  int v34; // [rsp+40h] [rbp-30h]
  int v35; // [rsp+44h] [rbp-2Ch] BYREF
  _BYTE *v36; // [rsp+48h] [rbp-28h]
  __int64 v37; // [rsp+50h] [rbp-20h] BYREF
  GUID Activity; // [rsp+58h] [rbp-18h] BYREF

  P = 0LL;
  v36 = a2;
  v2 = 0;
  v34 = 0;
  v32 = 0;
  v4 = 0;
  v5 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v37, &v35) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
    {
      if ( v35 )
        v6 = 23;
      else
        v6 = 2;
      v7 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      *(_DWORD *)Activity.Data4 = v7;
      McTemplateK0qhq(&MICROSOFT_TCPIP_PROVIDER_Context, 2LL, &Activity, v7, v6, 2);
    }
    v8 = RssQueryInterfacePortInformation(v37, *(_DWORD *)(a1 + 52), &P);
    v9 = P;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      Arg2[0] = v8;
      Arg1[0] = *((_DWORD *)P + 1);
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_196f39b6a9323483cea9120828c71952_Traceguids,
        *(_DWORD *)(a1 + 52),
        *(_QWORD *)Arg1,
        *(_QWORD *)Arg2);
    }
    if ( v8 >= 0 )
    {
      v10 = v9[1];
      if ( v10 )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v10, 0x42737352u);
        v11 = (char *)P;
        if ( P )
        {
          v12 = v9[1];
          v5 = (__int64)v9 + (unsigned int)v9[2];
          v32 = v12;
        }
        else
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
          {
            v13 = *(_DWORD *)(a1 + 52);
            *(_DWORD *)&Activity.Data4[4] = 0;
            *(_DWORD *)Activity.Data4 = v13;
            *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &Activity,
              v13,
              0xCu,
              0xC0000017);
            v11 = (char *)P;
          }
          v12 = 0;
        }
        v14 = v34;
        while ( 1 )
        {
          v15 = *(_DWORD *)(a1 + 48);
          if ( v14 >= v12 && v2 >= v15 )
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
          v16 = 0;
          if ( v14 == v12 )
            break;
          v17 = *(_QWORD *)(a1 + 56);
          if ( v2 == v15 )
            goto LABEL_28;
          v18 = *(_DWORD *)(v5 + 4);
          v19 = *(_DWORD *)(v17 + 16LL * v2);
          if ( v18 > v19 )
            break;
          if ( v18 < v19 )
LABEL_28:
            v16 = 1;
          v22 = &v11[16 * v4];
          if ( v16 )
          {
            Adapter = RssFindOrCreateAdapter(v37, v5, a1, 0LL, (__int64)&v11[16 * v4], v36);
            v11 = (char *)P;
            if ( Adapter )
              ++v4;
          }
          else
          {
            v24 = 2LL * v2;
            ++v4;
            ++v2;
            *(_OWORD *)v22 = *(_OWORD *)(v17 + 8 * v24);
          }
          v25 = (unsigned int)v9[3];
          v34 = ++v14;
          v5 += v25;
LABEL_34:
          v12 = v32;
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
        v11 = (char *)P;
        ++v2;
        v14 = v34;
        goto LABEL_34;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
    {
      v28 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = v28;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v28, 0xCu, v8);
    }
LABEL_41:
    if ( v9 )
      ExFreePoolWithTag(v9, 0x67737352u);
    if ( v35 )
      v29 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
    else
      v29 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    ExReleaseRundownProtectionCacheAware(v29);
  }
}
