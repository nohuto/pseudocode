/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C00071A0
 * Callers:
 *     CreateFunctionList @ 0x1C00218CC (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0006EC0 (WPP_RECORDER_SF_dd.c)
 *     InitializeFunctionAssoc @ 0x1C0006FA0 (InitializeFunctionAssoc.c)
 *     RecordStartFailData @ 0x1C000BC1C (RecordStartFailData.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     CleanFunctionList @ 0x1C0010F28 (CleanFunctionList.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C00117D0 (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int8 *v3; // rbx
  char v4; // r10
  char v5; // bp
  int v7; // r15d
  __int16 v8; // si
  unsigned __int8 v9; // r8
  unsigned __int64 v10; // r14
  unsigned __int8 *v11; // r9
  int v12; // edx
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // bp
  PVOID PoolWithTag; // rax
  int v16; // edx
  int v17; // edx
  unsigned __int8 v18; // r12
  unsigned __int8 v19; // di
  PVOID v20; // r12
  __int64 v21; // rsi
  unsigned __int8 *v22; // r8
  unsigned __int8 v23; // al
  unsigned int v24; // r9d
  __int64 v25; // rdx
  unsigned __int8 *i; // rax
  unsigned __int8 v27; // cl
  __int64 v28; // rsi
  size_t Size; // [rsp+30h] [rbp-68h]
  size_t Sizea; // [rsp+30h] [rbp-68h]
  size_t Sizeb; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v33; // [rsp+40h] [rbp-58h]
  __int16 v34; // [rsp+A0h] [rbp+8h]
  PVOID P; // [rsp+B8h] [rbp+20h]

  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v34 = 0;
  v5 = 0;
  P = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = v3[4];
  v10 = (unsigned __int64)&v3[*((unsigned __int16 *)v3 + 1)];
  v11 = v3;
  v12 = v9;
  if ( (unsigned __int64)v3 < v10 )
  {
    while ( 1 )
    {
      if ( v11[1] == 11 )
      {
        v13 = v11[3];
        if ( v13 > (unsigned __int8)v12 )
        {
          v7 = -1073741668;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            2u,
            8u,
            0x21u,
            (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
            v13,
            (unsigned __int8)v12);
          LODWORD(Sizea) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014065, *(void **)(a1 + 48), Sizea);
          goto LABEL_75;
        }
        ++v5;
        v4 = 1;
        LOBYTE(v12) = v12 - v13;
      }
      if ( *v11 )
      {
        v11 += *v11;
        if ( (unsigned __int64)v11 < v10 )
          continue;
      }
      break;
    }
  }
  v14 = v12 + v5;
  if ( !v4 )
    goto LABEL_75;
  if ( v14 > v9 || !v14 || (unsigned __int8)v12 > v9 )
  {
    v7 = -1073741668;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v12, 8, 34, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014066, *(void **)(a1 + 48), Size);
    goto LABEL_75;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 88LL * v14, 0x43627355u);
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    v7 = -1073741670;
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v16, 8, 35, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
    LODWORD(Size) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
    goto LABEL_75;
  }
  memset(PoolWithTag, 0, 88LL * v14);
  v18 = 0;
  v19 = 0;
  if ( (unsigned __int64)v3 < v10 )
  {
    while ( 1 )
    {
      v33 = v3;
      if ( v3[1] == 11 )
      {
        if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v3, a1) )
        {
          v7 = -1073741668;
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v17,
            8,
            36,
            (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
          goto LABEL_75;
        }
        if ( v19 >= v14 )
        {
          v7 = -1073741668;
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v17,
            8,
            37,
            (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
          goto LABEL_75;
        }
        if ( v18 )
        {
          v7 = -1073741668;
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v17,
            8,
            38,
            (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
          goto LABEL_75;
        }
        if ( *(_BYTE *)(a1 + 1364) && v3[4] == 1 && !v3[6] )
        {
          --v14;
        }
        else
        {
          v20 = P;
          v21 = (__int64)P + 88 * v19;
          v7 = InitializeFunctionAssoc(a1, v21, v3[2], v3[3]);
          if ( v7 < 0 )
          {
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v17,
              8,
              39,
              (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
            LODWORD(Size) = 0;
            RecordStartFailData(a1, v7, 0, -1610612731, 1346978098, 0LL, Size);
            goto LABEL_65;
          }
          ++v19;
          *(_QWORD *)(v21 + 16) = v3;
          *(_BYTE *)(v21 + 4) = v19;
        }
        v8 = v3[2];
        v18 = v3[3];
        v34 = v8;
      }
      if ( v3[1] == 4 )
      {
        v22 = v3;
        if ( v18 )
        {
          if ( !v3[3] )
          {
            if ( v3[2] != v8 )
            {
              LOBYTE(v17) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v17,
                8,
                40,
                (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, v7, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
              v7 = -1073741668;
              goto LABEL_75;
            }
            v34 = v8 + 1;
            --v18;
          }
        }
        else if ( !v3[3] )
        {
          v23 = v3[5];
          if ( v23 == 13 || *(_BYTE *)(a1 + 1364) && v23 == 1 && !v3[7] )
          {
            --v14;
          }
          else
          {
            v24 = 1;
            if ( v19 >= v14 )
            {
              v7 = -1073741668;
              LOBYTE(v17) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v17,
                8,
                41,
                (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
              goto LABEL_75;
            }
            if ( v23 == 1 && v3[6] == 1 && !v3[7] )
            {
              v25 = *v3;
              for ( i = &v3[v25]; (unsigned __int64)(i + 2) < v10; i += *i )
              {
                v27 = i[1];
                if ( v27 == 11 || v27 == 4 && (unsigned __int64)(i + 9) < v10 && !i[3] )
                  break;
              }
              if ( (unsigned __int64)(i + 9) < v10 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
              {
                --v14;
                v24 = 2;
                v3 = &i[*i - v25];
              }
            }
            v28 = (__int64)P + 88 * v19;
            v7 = InitializeFunctionAssoc(a1, v28, v22[2], v24);
            if ( v7 < 0 )
            {
              LOBYTE(v17) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v17,
                8,
                42,
                (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
              LODWORD(Size) = 0;
              RecordStartFailData(a1, v7, 0, -1610612731, 1346978099, 0LL, Size);
              goto LABEL_64;
            }
            *(_BYTE *)(v28 + 4) = ++v19;
          }
        }
      }
      if ( !*v33 )
        break;
      v3 += *v33;
      if ( (unsigned __int64)v3 >= v10 )
        break;
      v8 = v34;
    }
    if ( v18 )
    {
      v7 = -1073741668;
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v17, 8, 43, (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014072, *(void **)(a1 + 48), Size);
      goto LABEL_75;
    }
  }
  if ( v19 != v14 )
  {
    v7 = -1073741668;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      2u,
      8u,
      0x2Cu,
      (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
      v14,
      v19);
    LODWORD(Sizeb) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Sizeb);
    goto LABEL_75;
  }
LABEL_64:
  v20 = P;
LABEL_65:
  if ( v7 >= 0 )
  {
    *a3 = v14;
    *a2 = v20;
  }
  else
  {
LABEL_75:
    *a2 = 0LL;
    *a3 = 0;
    if ( P )
      CleanFunctionList(P);
  }
  return (unsigned int)v7;
}
