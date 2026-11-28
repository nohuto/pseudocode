/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F40
 * Callers:
 *     CreateFunctionList @ 0x1C0024674 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C0007D20 (InitializeFunctionAssoc.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008770 (WPP_RECORDER_SF_dd.c)
 *     RecordStartFailData @ 0x1C000EA00 (RecordStartFailData.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     CleanFunctionList @ 0x1C0012D4C (CleanFunctionList.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C00135C4 (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  char v4; // cl
  char v5; // r15
  int v6; // esi
  unsigned __int8 *v7; // rbx
  unsigned __int8 *v8; // r9
  unsigned __int8 v9; // r8
  unsigned __int64 v10; // r12
  int v11; // edx
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // r15
  PVOID PoolWithTag; // rax
  int v15; // edx
  int v16; // edx
  unsigned __int8 v17; // r13
  unsigned __int8 v18; // bp
  unsigned __int8 v19; // al
  __int16 v20; // cx
  PVOID v21; // r13
  __int64 v22; // rdi
  unsigned __int8 v23; // al
  unsigned __int8 *v24; // r8
  unsigned __int8 v25; // cl
  unsigned int v26; // r9d
  __int64 v27; // rdx
  unsigned __int8 *i; // rcx
  unsigned __int8 v29; // al
  __int64 v30; // rdi
  size_t Size; // [rsp+30h] [rbp-68h]
  char Sizea; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v34; // [rsp+40h] [rbp-58h]
  __int16 v35; // [rsp+A0h] [rbp+8h]
  PVOID P; // [rsp+B8h] [rbp+20h]

  v4 = 0;
  v35 = 0;
  v5 = 0;
  P = 0LL;
  v6 = 0;
  v7 = *(unsigned __int8 **)(a1 + 56);
  v8 = v7;
  v9 = v7[4];
  v10 = (unsigned __int64)&v7[*((unsigned __int16 *)v7 + 1)];
  v11 = v9;
  if ( (unsigned __int64)v7 < v10 )
  {
    while ( 1 )
    {
      if ( v8[1] == 11 )
      {
        v12 = v8[3];
        if ( v12 > (unsigned __int8)v11 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            Sizea = v11;
            LOBYTE(v11) = 2;
            WPP_RECORDER_SF_dd(
              *(_QWORD *)(a1 + 1368),
              v11,
              8,
              33,
              (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
              v12,
              Sizea);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014065, *(void **)(a1 + 48), Size);
          goto LABEL_97;
        }
        ++v5;
        LOBYTE(v11) = v11 - v12;
        v4 = 1;
      }
      if ( *v8 )
      {
        v8 += *v8;
        if ( (unsigned __int64)v8 < v10 )
          continue;
      }
      break;
    }
  }
  v13 = v11 + v5;
  if ( !v4 )
    goto LABEL_97;
  if ( v13 > v9 || !v13 || (unsigned __int8)v11 > v9 )
  {
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v11, 8, 34, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014066, *(void **)(a1 + 48), Size);
    goto LABEL_97;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 88LL * v13, 0x43627355u);
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v15, 8, 35, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
    }
    LODWORD(Size) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
    goto LABEL_97;
  }
  memset(PoolWithTag, 0, 88LL * v13);
  v17 = 0;
  v18 = 0;
  if ( (unsigned __int64)v7 >= v10 )
  {
LABEL_87:
    if ( v18 != v13 )
    {
      v6 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1368),
          v16,
          8,
          44,
          (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
          v13,
          v18);
      }
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Size);
      goto LABEL_97;
    }
LABEL_81:
    v21 = P;
LABEL_82:
    if ( v6 >= 0 )
    {
      *a3 = v13;
      *a2 = v21;
      return (unsigned int)v6;
    }
  }
  else
  {
    do
    {
      v19 = v7[1];
      v34 = v7;
      if ( v19 == 11 )
      {
        if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v7, a1) )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v16,
              8,
              36,
              (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
          goto LABEL_97;
        }
        if ( v18 >= v13 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v16,
              8,
              37,
              (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
          goto LABEL_97;
        }
        if ( v17 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v16,
              8,
              38,
              (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
          goto LABEL_97;
        }
        if ( *(_BYTE *)(a1 + 1364) && v7[4] == 1 && !v7[6] )
        {
          v20 = v7[2];
          --v13;
          v17 = v7[3];
          v19 = v7[1];
          v35 = v20;
        }
        else
        {
          v21 = P;
          v22 = (__int64)P + 88 * v18;
          v6 = InitializeFunctionAssoc(a1, v22, v7[2], v7[3]);
          if ( v6 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v16) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v16,
                8,
                39,
                (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
            }
            LODWORD(Size) = 0;
            RecordStartFailData(a1, v6, 0, -1610612731, 1346978098, 0LL, Size);
            goto LABEL_82;
          }
          *(_QWORD *)(v22 + 16) = v7;
          *(_BYTE *)(v22 + 4) = ++v18;
          v20 = v7[2];
          v17 = v7[3];
          v19 = v7[1];
          v35 = v20;
        }
      }
      else
      {
        v20 = v35;
      }
      if ( v19 == 4 )
      {
        v23 = v7[3];
        v24 = v7;
        if ( v17 )
        {
          if ( !v23 )
          {
            if ( v7[2] != v20 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v16) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v16,
                  8,
                  40,
                  (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, v6, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
              v6 = -1073741668;
              goto LABEL_97;
            }
            v35 = v20 + 1;
            --v17;
          }
        }
        else if ( !v23 )
        {
          v25 = v7[5];
          if ( v25 == 13 || *(_BYTE *)(a1 + 1364) && v25 == 1 && !v7[7] )
          {
            --v13;
          }
          else
          {
            v26 = 1;
            if ( v18 >= v13 )
            {
              v6 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v16) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v16,
                  8,
                  41,
                  (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
              goto LABEL_97;
            }
            if ( v25 == 1 && v7[6] == 1 && !v7[7] )
            {
              v27 = *v7;
              for ( i = &v7[v27]; (unsigned __int64)(i + 2) < v10; i += *i )
              {
                v29 = i[1];
                if ( v29 == 11 || v29 == 4 && (unsigned __int64)(i + 9) < v10 && !i[3] )
                  break;
              }
              if ( (unsigned __int64)(i + 9) < v10 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
              {
                --v13;
                v26 = 2;
                v7 = &i[*i - v27];
              }
            }
            v30 = (__int64)P + 88 * v18;
            v6 = InitializeFunctionAssoc(a1, v30, v24[2], v26);
            if ( v6 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v16) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v16,
                  8,
                  42,
                  (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
              }
              LODWORD(Size) = 0;
              RecordStartFailData(a1, v6, 0, -1610612731, 1346978099, 0LL, Size);
              goto LABEL_81;
            }
            *(_BYTE *)(v30 + 4) = ++v18;
          }
        }
      }
      if ( !*v34 )
        break;
      v7 += *v34;
    }
    while ( (unsigned __int64)v7 < v10 );
    if ( !v17 )
      goto LABEL_87;
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v16, 8, 43, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014072, *(void **)(a1 + 48), Size);
  }
LABEL_97:
  *a2 = 0LL;
  *a3 = 0;
  if ( P )
    CleanFunctionList(P);
  return (unsigned int)v6;
}
