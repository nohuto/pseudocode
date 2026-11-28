/*
 * XREFs of EQoSpCounterSetCallback @ 0x1C0172D50
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     WPP_SF_Zd @ 0x1C0171C54 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C01729B0 (EQoSQueryQoSFlowStatistics.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  unsigned int v3; // r14d
  __int64 v4; // rsi
  unsigned int v5; // r15d
  int v6; // r13d
  PVOID *v7; // r12
  PVOID *v8; // rax
  PVOID *v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // r13
  PVOID PoolWithTagPriority; // r14
  __int64 v13; // r14
  volatile signed __int32 *v14; // rax
  unsigned __int16 v15; // ax
  PVOID v16; // rax
  unsigned int v17; // ecx
  int v18; // edx
  unsigned int v19; // eax
  WCHAR *PoolWithTag; // rax
  ULONG v21; // r15d
  struct _PCW_BUFFER *v22; // r12
  unsigned __int16 *v23; // rbx
  _QWORD *v24; // rax
  _QWORD *v25; // r14
  __int64 v26; // rcx
  int v27; // r9d
  USHORT Length; // cx
  __int64 v29; // rax
  __int16 v30; // dx
  const void *v31; // rdx
  ULONGLONG v32; // rcx
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rax
  volatile signed __int32 **v37; // rcx
  void *v38; // rcx
  PPCW_DATA Data; // [rsp+28h] [rbp-89h]
  KIRQL NewIrql[8]; // [rsp+38h] [rbp-79h] BYREF
  UNICODE_STRING Name; // [rsp+40h] [rbp-71h] BYREF
  int v43; // [rsp+50h] [rbp-61h]
  unsigned int v44; // [rsp+54h] [rbp-5Dh]
  unsigned int v45; // [rsp+58h] [rbp-59h]
  int v46; // [rsp+5Ch] [rbp-55h] BYREF
  int v47; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int16 *v48; // [rsp+68h] [rbp-49h]
  _UNICODE_STRING String; // [rsp+70h] [rbp-41h] BYREF
  PPCW_BUFFER Buffer; // [rsp+80h] [rbp-31h]
  __int64 v51; // [rsp+88h] [rbp-29h] BYREF
  struct _PCW_DATA v52; // [rsp+90h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-11h] BYREF
  _QWORD v54[4]; // [rsp+B8h] [rbp+7h] BYREF

  v48 = 0LL;
  v2 = 0LL;
  v44 = 0;
  v3 = 0;
  LODWORD(v4) = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  Buffer = *(PPCW_BUFFER *)(a2 + 24);
  v6 = 0;
  v43 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v7 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    while ( 1 )
    {
      v8 = v7 + 5;
      v9 = (PVOID *)v7[5];
      if ( v9 != v7 + 5 )
      {
        do
        {
          v10 = 0;
          v45 = 0;
          if ( *((_DWORD *)v9 + 8) )
          {
            while ( 1 )
            {
              v11 = 18LL * v10;
              if ( (unsigned int)v4 >= v3 )
              {
                v44 = v4 + 32;
                PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        40LL * (unsigned int)(v4 + 32),
                                        0x63435145u,
                                        LowPoolPriority);
                if ( !PoolWithTagPriority )
                  goto LABEL_26;
                if ( v2 )
                {
                  memmove(PoolWithTagPriority, v2, 40LL * (unsigned int)v4);
                  ExFreePoolWithTag(v2, 0x63435145u);
                }
                v2 = (unsigned __int16 *)PoolWithTagPriority;
                v48 = (unsigned __int16 *)PoolWithTagPriority;
              }
              v13 = 5LL * (unsigned int)v4;
              *(_QWORD *)&v2[4 * v13 + 12] = v9;
              v14 = (volatile signed __int32 *)v9[2];
              *(_QWORD *)&v2[4 * v13] = v14;
              _InterlockedIncrement(v14 + 4);
              v15 = (unsigned __int16)v9[v11 + 5];
              if ( v15 )
              {
                v16 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v15 + 2LL, 0x63435145u, LowPoolPriority);
                *(_QWORD *)&v2[20 * (unsigned int)v4 + 8] = v16;
                if ( !v16 )
                {
LABEL_26:
                  v6 = -1073741801;
                  v43 = -1073741801;
                  goto LABEL_21;
                }
                v17 = LOWORD(v9[v11 + 5]);
                v2[20 * (unsigned int)v4 + 4] = v17;
                v2[20 * (unsigned int)v4 + 5] = v17 + 2;
                memmove(v16, v9[v11 + 6], v17);
                *(_WORD *)(v2[20 * (unsigned int)v4 + 4] + *(_QWORD *)&v2[20 * (unsigned int)v4 + 8]) = 0;
                v18 = v2[20 * (unsigned int)v4 + 4];
              }
              else
              {
                *(_QWORD *)&v2[20 * (unsigned int)v4 + 4] = 0LL;
                *(_QWORD *)&v2[20 * (unsigned int)v4 + 8] = 0LL;
                v18 = 36;
              }
              v19 = *(unsigned __int16 *)(*(_QWORD *)&v2[20 * (unsigned int)v4] + 40LL) + v18 + 4;
              if ( v19 <= v5 )
                v19 = v5;
              v5 = v19;
              RoReferenceEx((volatile signed __int32 *)v9[v11 + 22] + 8);
              *(_QWORD *)&v2[20 * (unsigned int)v4 + 16] = v9[v11 + 22];
              LODWORD(v4) = v4 + 1;
              v3 = v44;
              v10 = v45 + 1;
              v45 = v10;
              if ( v10 >= *((_DWORD *)v9 + 8) )
              {
                v8 = v7 + 5;
                break;
              }
            }
          }
          v9 = (PVOID *)*v9;
        }
        while ( v9 != v8 );
      }
      v7 = (PVOID *)*v7;
      if ( v7 == &EQoSPolicyTableList )
      {
        v6 = v43;
        break;
      }
    }
  }
LABEL_21:
  _InterlockedDecrement(&dword_1C0203508);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
    return (unsigned int)v6;
  if ( v6 < 0 )
    goto LABEL_60;
  Name.Buffer = 0LL;
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_3661520184_63689064_FeatureDescriptorDetails) && v5 + 2 > 0xFFFF )
  {
    v6 = -1073741562;
    goto LABEL_60;
  }
  Name.MaximumLength = v5 + 2;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)(v5 + 2), 0x63435145u);
  Name.Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741801;
    goto LABEL_60;
  }
  v21 = 0;
  if ( !(_DWORD)v4 )
    goto LABEL_59;
  v22 = Buffer;
  v23 = v2 + 4;
  do
  {
    memset(v54, 0, sizeof(v54));
    RtlAcquireReadLock((volatile signed __int32 *)(*((_QWORD *)v23 + 3) + 16LL), NewIrql);
    v24 = (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL);
    v25 = (_QWORD *)*v24;
    while ( v25 != v24 )
    {
      v26 = v25[4];
      if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v27 = EQoSQueryQoSFlowStatistics(v26, &v46, &v51, &v47);
        if ( v27 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_a0c234ab4b9e38948f581fde8dcaa326_Traceguids,
              v27);
          }
          break;
        }
        LODWORD(v54[0]) += v46;
        v54[1] += v51;
        LODWORD(v54[3]) += v47;
      }
      v25 = (_QWORD *)*v25;
      v24 = (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v23 + 3) + 24LL));
    KeLowerIrql(NewIrql[0]);
    if ( v25 == (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL) )
    {
      Length = 0;
      HIDWORD(v54[0]) = v54[0];
      v54[2] = v54[1];
      HIDWORD(v54[3]) = v54[3];
      v29 = *((_QWORD *)v23 - 1);
      Name.Length = 0;
      v30 = *(_WORD *)(v29 + 40);
      if ( v30 )
      {
        Name.Length = v30 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*((_QWORD *)v23 - 1) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v23 - 1) + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v31 = (const void *)*((_QWORD *)v23 + 1);
      if ( v31 )
      {
        memmove((char *)Name.Buffer + Length, v31, *v23);
        Name.Length += *v23;
LABEL_52:
        v52.Size = 32;
        v52.Data = v54;
        v34 = PcwAddInstance(v22, &Name, v21, 1u, &v52);
        if ( v34 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Data) = v34;
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_a0c234ab4b9e38948f581fde8dcaa326_Traceguids,
            &Name.Length,
            Data);
        }
        goto LABEL_57;
      }
      Name.Buffer[(unsigned __int64)Length >> 1] = 91;
      String.Buffer = (PWCH)((char *)Name.Buffer + Name.Length + 2);
      v32 = *((_QWORD *)v23 + 2);
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v33 = RtlInt64ToUnicodeString(v32, 0x10u, &String);
      if ( v33 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        goto LABEL_52;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        LODWORD(Data) = v33;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_a0c234ab4b9e38948f581fde8dcaa326_Traceguids,
          *((_QWORD *)v23 + 2),
          Data);
      }
    }
LABEL_57:
    ++v21;
    v23 += 20;
  }
  while ( v21 < (unsigned int)v4 );
  PoolWithTag = Name.Buffer;
  v2 = v48;
  v6 = v43;
LABEL_59:
  ExFreePoolWithTag(PoolWithTag, 0x63435145u);
LABEL_60:
  while ( (_DWORD)v4 )
  {
    v4 = (unsigned int)(v4 - 1);
    v35 = *(volatile signed __int32 **)&v2[20 * v4];
    if ( _InterlockedExchangeAdd(v35 + 4, 0xFFFFFFFF) == 1 )
    {
      AleAcquireEndpointLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
      if ( !*((_DWORD *)v35 + 4) )
      {
        v36 = *(_QWORD *)v35;
        if ( *(volatile signed __int32 **)(*(_QWORD *)v35 + 8LL) != v35
          || (v37 = (volatile signed __int32 **)*((_QWORD *)v35 + 1), *v37 != v35) )
        {
          __fastfail(3u);
        }
        *v37 = (volatile signed __int32 *)v36;
        *(_QWORD *)(v36 + 8) = v37;
        ExFreePoolWithTag((PVOID)v35, 0x774F5145u);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v38 = *(void **)&v2[20 * v4 + 8];
    if ( v38 )
      ExFreePoolWithTag(v38, 0x63435145u);
    EQoSDereferenceQoSProfile(*(volatile signed __int32 **)&v2[20 * v4 + 16]);
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v6;
}
