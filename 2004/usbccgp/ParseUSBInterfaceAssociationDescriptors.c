/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0007EF0
 * Callers:
 *     CreateFunctionList @ 0x1C0024740 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C0007CE0 (InitializeFunctionAssoc.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008710 (WPP_RECORDER_SF_dd.c)
 *     RecordStartFailData @ 0x1C000EB5C (RecordStartFailData.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     CleanFunctionList @ 0x1C0012E18 (CleanFunctionList.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C001367C (ValidateUSBInterfaceAssociationDescriptor.c)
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
  __int64 v13; // rax
  unsigned __int8 v14; // r15
  PVOID PoolWithTag; // rax
  int v16; // edx
  int v17; // edx
  unsigned __int8 v18; // r13
  unsigned __int8 v19; // bp
  unsigned __int8 v20; // al
  __int16 v21; // cx
  PVOID v22; // r13
  __int64 v23; // rdi
  unsigned __int8 v24; // al
  unsigned __int8 *v25; // r8
  unsigned __int8 v26; // cl
  unsigned int v27; // r9d
  __int64 v28; // rdx
  unsigned __int8 *i; // rcx
  unsigned __int8 v30; // al
  __int64 v31; // rdi
  __int64 v32; // rax
  size_t Size; // [rsp+30h] [rbp-68h]
  char Sizea; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v36; // [rsp+40h] [rbp-58h]
  __int16 v37; // [rsp+A0h] [rbp+8h]
  PVOID P; // [rsp+B8h] [rbp+20h]

  v4 = 0;
  v37 = 0;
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
              (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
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
      v13 = *v8;
      if ( (_BYTE)v13 )
      {
        v8 += v13;
        if ( (unsigned __int64)v8 < v10 )
          continue;
      }
      break;
    }
  }
  v14 = v11 + v5;
  if ( !v4 )
    goto LABEL_97;
  if ( v14 > v9 || !v14 || (unsigned __int8)v11 > v9 )
  {
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v11, 8, 34, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014066, *(void **)(a1 + 48), Size);
    goto LABEL_97;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 88LL * v14, 0x43627355u);
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v16, 8, 35, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
    }
    LODWORD(Size) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
    goto LABEL_97;
  }
  memset(PoolWithTag, 0, 88LL * v14);
  v18 = 0;
  v19 = 0;
  if ( (unsigned __int64)v7 >= v10 )
  {
LABEL_87:
    if ( v19 != v14 )
    {
      v6 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1368),
          v17,
          8,
          44,
          (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
          v14,
          v19);
      }
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Size);
      goto LABEL_97;
    }
LABEL_81:
    v22 = P;
LABEL_82:
    if ( v6 >= 0 )
    {
      *a3 = v14;
      *a2 = v22;
      return (unsigned int)v6;
    }
  }
  else
  {
    do
    {
      v20 = v7[1];
      v36 = v7;
      if ( v20 == 11 )
      {
        if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v7, a1) )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v17,
              8,
              36,
              (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
          goto LABEL_97;
        }
        if ( v19 >= v14 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v17,
              8,
              37,
              (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
          goto LABEL_97;
        }
        if ( v18 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v17,
              8,
              38,
              (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
          goto LABEL_97;
        }
        if ( *(_BYTE *)(a1 + 1364) && v7[4] == 1 && !v7[6] )
        {
          v21 = v7[2];
          --v14;
          v18 = v7[3];
          v20 = v7[1];
          v37 = v21;
        }
        else
        {
          v22 = P;
          v23 = (__int64)P + 88 * v19;
          v6 = InitializeFunctionAssoc(a1, v23, v7[2], v7[3]);
          if ( v6 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v17) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v17,
                8,
                39,
                (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
            }
            LODWORD(Size) = 0;
            RecordStartFailData(a1, v6, 0, -1610612731, 1346978098, 0LL, Size);
            goto LABEL_82;
          }
          *(_QWORD *)(v23 + 16) = v7;
          *(_BYTE *)(v23 + 4) = ++v19;
          v21 = v7[2];
          v18 = v7[3];
          v20 = v7[1];
          v37 = v21;
        }
      }
      else
      {
        v21 = v37;
      }
      if ( v20 == 4 )
      {
        v24 = v7[3];
        v25 = v7;
        if ( v18 )
        {
          if ( !v24 )
          {
            if ( v7[2] != v21 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v17) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v17,
                  8,
                  40,
                  (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, v6, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
              v6 = -1073741668;
              goto LABEL_97;
            }
            v37 = v21 + 1;
            --v18;
          }
        }
        else if ( !v24 )
        {
          v26 = v7[5];
          if ( v26 == 13 || *(_BYTE *)(a1 + 1364) && v26 == 1 && !v7[7] )
          {
            --v14;
          }
          else
          {
            v27 = 1;
            if ( v19 >= v14 )
            {
              v6 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v17) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v17,
                  8,
                  41,
                  (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
              goto LABEL_97;
            }
            if ( v26 == 1 && v7[6] == 1 && !v7[7] )
            {
              v28 = *v7;
              for ( i = &v7[v28]; (unsigned __int64)(i + 2) < v10; i += *i )
              {
                v30 = i[1];
                if ( v30 == 11 || v30 == 4 && (unsigned __int64)(i + 9) < v10 && !i[3] )
                  break;
              }
              if ( (unsigned __int64)(i + 9) < v10 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
              {
                --v14;
                v27 = 2;
                v7 = &i[*i - v28];
              }
            }
            v31 = (__int64)P + 88 * v19;
            v6 = InitializeFunctionAssoc(a1, v31, v25[2], v27);
            if ( v6 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v17) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v17,
                  8,
                  42,
                  (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
              }
              LODWORD(Size) = 0;
              RecordStartFailData(a1, v6, 0, -1610612731, 1346978099, 0LL, Size);
              goto LABEL_81;
            }
            *(_BYTE *)(v31 + 4) = ++v19;
          }
        }
      }
      v32 = *v36;
      if ( !(_BYTE)v32 )
        break;
      v7 += v32;
    }
    while ( (unsigned __int64)v7 < v10 );
    if ( !v18 )
      goto LABEL_87;
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v17, 8, 43, (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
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
