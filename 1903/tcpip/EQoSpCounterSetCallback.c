/*
 * XREFs of EQoSpCounterSetCallback @ 0x1C0174C00
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00CEFF0 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     EQoSDeletePolicyOwner @ 0x1C016EA48 (EQoSDeletePolicyOwner.c)
 *     WPP_SF_Zd @ 0x1C0173C3C (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C01748CC (EQoSQueryQoSFlowStatistics.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rbx
  ULONG v3; // r14d
  ULONG v4; // esi
  unsigned int v5; // r15d
  struct _PCW_BUFFER *v6; // r13
  int v7; // edi
  PVOID *v8; // r12
  PVOID *v9; // rax
  PVOID *v10; // rdi
  unsigned int v11; // ecx
  __int64 v12; // r13
  PVOID PoolWithTagPriority; // r14
  __int64 v14; // r14
  volatile signed __int32 *v15; // rax
  unsigned __int16 v16; // ax
  PVOID v17; // rax
  unsigned int v18; // ecx
  int v19; // edx
  unsigned int v20; // eax
  WCHAR *PoolWithTag; // rax
  ULONG v22; // r15d
  unsigned __int16 *v23; // rdi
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
  volatile signed __int32 **v35; // rdi
  __int64 v36; // rcx
  void *v37; // rcx
  PPCW_DATA Data; // [rsp+28h] [rbp-69h]
  KIRQL NewIrql[4]; // [rsp+38h] [rbp-59h] BYREF
  int v41; // [rsp+3Ch] [rbp-55h]
  UNICODE_STRING Name; // [rsp+40h] [rbp-51h] BYREF
  ULONG v43; // [rsp+50h] [rbp-41h]
  unsigned int v44; // [rsp+54h] [rbp-3Dh]
  int v45; // [rsp+58h] [rbp-39h] BYREF
  int v46; // [rsp+5Ch] [rbp-35h] BYREF
  struct _PCW_BUFFER *v47; // [rsp+60h] [rbp-31h]
  unsigned __int16 *v48; // [rsp+68h] [rbp-29h]
  _UNICODE_STRING String; // [rsp+70h] [rbp-21h] BYREF
  __int64 v50; // [rsp+80h] [rbp-11h] BYREF
  struct _PCW_DATA v51; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v52[4]; // [rsp+98h] [rbp+7h] BYREF

  v43 = 0;
  v2 = 0LL;
  v48 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  v6 = *(struct _PCW_BUFFER **)(a2 + 24);
  v47 = v6;
  v7 = 0;
  v41 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v8 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_22;
  while ( 1 )
  {
    v9 = v8 + 5;
    v10 = (PVOID *)v8[5];
    if ( v10 != v8 + 5 )
      break;
LABEL_19:
    v8 = (PVOID *)*v8;
    if ( v8 == &EQoSPolicyTableList )
    {
      v7 = v41;
      goto LABEL_21;
    }
  }
  while ( 1 )
  {
    v11 = 0;
    v44 = 0;
    if ( *((_DWORD *)v10 + 8) )
      break;
LABEL_18:
    v10 = (PVOID *)*v10;
    if ( v10 == v9 )
      goto LABEL_19;
  }
  while ( 1 )
  {
    v12 = 18LL * v11;
    if ( v4 >= v3 )
    {
      v43 = v4 + 32;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              40LL * (v4 + 32),
                              0x63435145u,
                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        break;
      if ( v2 )
      {
        memmove(PoolWithTagPriority, v2, 40LL * v4);
        ExFreePoolWithTag(v2, 0x63435145u);
      }
      v2 = (unsigned __int16 *)PoolWithTagPriority;
      v48 = (unsigned __int16 *)PoolWithTagPriority;
    }
    v14 = 5LL * v4;
    *(_QWORD *)&v2[4 * v14 + 12] = v10;
    v15 = (volatile signed __int32 *)v10[2];
    *(_QWORD *)&v2[4 * v14] = v15;
    _InterlockedIncrement(v15 + 4);
    v16 = (unsigned __int16)v10[v12 + 5];
    if ( !v16 )
    {
      *(_QWORD *)&v2[20 * v4 + 4] = 0LL;
      *(_QWORD *)&v2[20 * v4 + 8] = 0LL;
      v19 = 36;
      goto LABEL_14;
    }
    v17 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v16 + 2LL, 0x63435145u, LowPoolPriority);
    *(_QWORD *)&v2[20 * v4 + 8] = v17;
    if ( !v17 )
      break;
    v18 = LOWORD(v10[v12 + 5]);
    v2[20 * v4 + 4] = v18;
    v2[20 * v4 + 5] = v18 + 2;
    memmove(v17, v10[v12 + 6], v18);
    *(_WORD *)(v2[20 * v4 + 4] + *(_QWORD *)&v2[20 * v4 + 8]) = 0;
    v19 = v2[20 * v4 + 4];
LABEL_14:
    v20 = *(unsigned __int16 *)(*(_QWORD *)&v2[20 * v4] + 40LL) + v19 + 4;
    if ( v20 <= v5 )
      v20 = v5;
    v5 = v20;
    RoReferenceEx((volatile signed __int32 *)v10[v12 + 22] + 8);
    *(_QWORD *)&v2[20 * v4++ + 16] = v10[v12 + 22];
    v3 = v43;
    v11 = v44 + 1;
    v44 = v11;
    if ( v11 >= *((_DWORD *)v10 + 8) )
    {
      v9 = v8 + 5;
      goto LABEL_18;
    }
  }
  v7 = -1073741801;
  v41 = -1073741801;
LABEL_21:
  v6 = v47;
LABEL_22:
  _InterlockedDecrement(&dword_1C02073C8);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
    return (unsigned int)v7;
  if ( v7 < 0 )
    goto LABEL_59;
  *(_QWORD *)&Name.Length = 0LL;
  Name.Buffer = 0LL;
  *(_DWORD *)&Name.MaximumLength = (unsigned __int16)(v5 + 2);
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, Name.MaximumLength, 0x63435145u);
  Name.Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
    v7 = -1073741801;
    v41 = -1073741801;
    goto LABEL_59;
  }
  v22 = 0;
  if ( !v4 )
    goto LABEL_58;
  v23 = v2 + 4;
  while ( 2 )
  {
    memset(v52, 0, sizeof(v52));
    RtlAcquireReadLock((volatile signed __int32 *)(*((_QWORD *)v23 + 3) + 16LL), NewIrql);
    v24 = (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL);
    v25 = (_QWORD *)*v24;
    while ( v25 != v24 )
    {
      v26 = v25[4];
      if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v27 = EQoSQueryQoSFlowStatistics(v26, &v45, &v50, &v46);
        if ( v27 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_efd6cb9f136131b02834ea1d1caf5e50_Traceguids,
              v27);
          }
          break;
        }
        LODWORD(v52[0]) += v45;
        v52[1] += v50;
        LODWORD(v52[3]) += v46;
      }
      v25 = (_QWORD *)*v25;
      v24 = (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v23 + 3) + 24LL));
    KeLowerIrql(NewIrql[0]);
    if ( v25 == (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL) )
    {
      Length = 0;
      HIDWORD(v52[0]) = v52[0];
      v52[2] = v52[1];
      HIDWORD(v52[3]) = v52[3];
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
        goto LABEL_51;
      }
      *(_DWORD *)(&String.MaximumLength + 1) = 0;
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
LABEL_51:
        v51.Size = 32;
        v51.Data = v52;
        v34 = PcwAddInstance(v6, &Name, v22, 1u, &v51);
        if ( v34 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Data) = v34;
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_efd6cb9f136131b02834ea1d1caf5e50_Traceguids,
            &Name.Length,
            Data);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        LODWORD(Data) = v33;
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_efd6cb9f136131b02834ea1d1caf5e50_Traceguids,
          *((_QWORD *)v23 + 2),
          Data);
      }
    }
    ++v22;
    v23 += 20;
    if ( v22 < v4 )
      continue;
    break;
  }
  PoolWithTag = Name.Buffer;
  v2 = v48;
  v7 = v41;
LABEL_58:
  ExFreePoolWithTag(PoolWithTag, 0x63435145u);
LABEL_59:
  if ( v4 )
  {
    v35 = (volatile signed __int32 **)&v2[16 * v4 + 16 + 4 * v4];
    do
    {
      --v4;
      v35 -= 5;
      v36 = (__int64)*(v35 - 4);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 16), 0xFFFFFFFF) == 1 )
        EQoSDeletePolicyOwner((_QWORD *)v36);
      v37 = (void *)*(v35 - 2);
      if ( v37 )
        ExFreePoolWithTag(v37, 0x63435145u);
      EQoSDereferenceQoSProfile(*v35);
    }
    while ( v4 );
    v7 = v41;
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v7;
}
