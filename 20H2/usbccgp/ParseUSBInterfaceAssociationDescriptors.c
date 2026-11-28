/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F90
 * Callers:
 *     CreateFunctionList @ 0x1C0025AD0 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C0007D80 (InitializeFunctionAssoc.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00087C0 (WPP_RECORDER_SF_dd.c)
 *     RecordStartFailData @ 0x1C000F590 (RecordStartFailData.c)
 *     CleanFunctionList @ 0x1C001380C (CleanFunctionList.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0014064 (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  char v4; // cl
  char v5; // r15
  int v6; // esi
  __int16 v7; // di
  void *v8; // r13
  unsigned __int8 *v9; // rbx
  unsigned __int8 *v10; // r9
  unsigned __int8 v11; // r8
  unsigned __int64 v12; // r12
  int v13; // edx
  unsigned __int8 v14; // cl
  __int64 v15; // rax
  unsigned __int8 v16; // r15
  int v17; // edx
  __int64 v18; // r10
  unsigned __int8 v19; // bp
  unsigned __int8 v20; // al
  __int64 v21; // rdi
  unsigned __int8 v22; // al
  unsigned __int8 *v23; // r8
  unsigned __int8 v24; // cl
  unsigned int v25; // r9d
  __int64 v26; // rdx
  unsigned __int8 *i; // rcx
  unsigned __int8 v28; // al
  __int64 v29; // rdi
  __int64 v30; // rax
  size_t Size; // [rsp+30h] [rbp-68h]
  char Sizea; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v34; // [rsp+40h] [rbp-58h]
  __int16 v35; // [rsp+A0h] [rbp+8h]
  __int64 Pool2; // [rsp+B8h] [rbp+20h]

  v4 = 0;
  v35 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = *(unsigned __int8 **)(a1 + 56);
  v10 = v9;
  v11 = v9[4];
  v12 = (unsigned __int64)&v9[*((unsigned __int16 *)v9 + 1)];
  v13 = v11;
  if ( (unsigned __int64)v9 < v12 )
  {
    while ( 1 )
    {
      if ( v10[1] == 11 )
      {
        v14 = v10[3];
        if ( v14 > (unsigned __int8)v13 )
        {
          v6 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            Sizea = v13;
            LOBYTE(v13) = 2;
            WPP_RECORDER_SF_dd(
              *(_QWORD *)(a1 + 1368),
              v13,
              8,
              33,
              (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids,
              v14,
              Sizea);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014065, *(void **)(a1 + 48), Size);
          goto LABEL_99;
        }
        ++v5;
        LOBYTE(v13) = v13 - v14;
        v4 = 1;
      }
      v15 = *v10;
      if ( (_BYTE)v15 )
      {
        v10 += v15;
        if ( (unsigned __int64)v10 < v12 )
          continue;
      }
      break;
    }
  }
  v16 = v13 + v5;
  if ( !v4 )
    goto LABEL_99;
  if ( v16 > v11 || !v16 || (unsigned __int8)v13 > v11 )
  {
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v13, 8, 34, (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014066, *(void **)(a1 + 48), Size);
    goto LABEL_99;
  }
  Pool2 = ExAllocatePool2(64LL, 88LL * v16, 1130525525LL);
  v18 = Pool2;
  if ( !Pool2 )
  {
    v6 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v17, 8, 35, (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
    }
    LODWORD(Size) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
LABEL_15:
    v8 = (void *)Pool2;
    goto LABEL_99;
  }
  v19 = 0;
  if ( (unsigned __int64)v9 < v12 )
  {
    while ( 1 )
    {
      v20 = v9[1];
      v34 = v9;
      if ( v20 == 11 )
      {
        if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v9, a1) )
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
              (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
          goto LABEL_15;
        }
        if ( v19 >= v16 )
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
              (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
          goto LABEL_15;
        }
        if ( (_BYTE)v8 )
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
              (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
          goto LABEL_15;
        }
        if ( *(_BYTE *)(a1 + 1364) && v9[4] == 1 && !v9[6] )
        {
          --v16;
        }
        else
        {
          v8 = (void *)Pool2;
          v21 = Pool2 + 88LL * v19;
          v6 = InitializeFunctionAssoc(a1, v21, v9[2], v9[3]);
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
                (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
            }
            LODWORD(Size) = 0;
            RecordStartFailData(a1, v6, 0, -1610612731, 1346978098, 0LL, Size);
            goto LABEL_83;
          }
          ++v19;
          *(_QWORD *)(v21 + 16) = v9;
          *(_BYTE *)(v21 + 4) = v19;
        }
        v7 = v9[2];
        LOBYTE(v8) = v9[3];
        v20 = v9[1];
        v18 = Pool2;
        v35 = v7;
      }
      if ( v20 == 4 )
      {
        v22 = v9[3];
        v23 = v9;
        if ( (_BYTE)v8 )
        {
          if ( !v22 )
          {
            if ( v9[2] != v7 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v17) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v17,
                  8,
                  40,
                  (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, v6, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
              v8 = (void *)Pool2;
              v6 = -1073741668;
              goto LABEL_99;
            }
            v35 = v7 + 1;
            LOBYTE(v8) = (_BYTE)v8 - 1;
          }
        }
        else if ( !v22 )
        {
          v24 = v9[5];
          if ( v24 == 13 || *(_BYTE *)(a1 + 1364) && v24 == 1 && !v9[7] )
          {
            --v16;
          }
          else
          {
            v25 = 1;
            if ( v19 >= v16 )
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
                  (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
              goto LABEL_15;
            }
            if ( v24 == 1 && v9[6] == 1 && !v9[7] )
            {
              v26 = *v9;
              for ( i = &v9[v26]; (unsigned __int64)(i + 2) < v12; i += *i )
              {
                v28 = i[1];
                if ( v28 == 11 || v28 == 4 && (unsigned __int64)(i + 9) < v12 && !i[3] )
                  break;
              }
              if ( (unsigned __int64)(i + 9) < v12 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
              {
                --v16;
                v25 = 2;
                v9 = &i[*i - v26];
              }
            }
            v29 = v18 + 88LL * v19;
            v6 = InitializeFunctionAssoc(a1, v29, v23[2], v25);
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
                  (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
              }
              LODWORD(Size) = 0;
              RecordStartFailData(a1, v6, 0, -1610612731, 1346978099, 0LL, Size);
              goto LABEL_82;
            }
            *(_BYTE *)(v29 + 4) = ++v19;
          }
        }
      }
      v30 = *v34;
      if ( !(_BYTE)v30 )
        break;
      v9 += v30;
      if ( (unsigned __int64)v9 >= v12 )
        break;
      v7 = v35;
      v18 = Pool2;
    }
    if ( !(_BYTE)v8 )
      goto LABEL_92;
    v6 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v17, 8, 43, (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014072, *(void **)(a1 + 48), Size);
    goto LABEL_15;
  }
LABEL_92:
  if ( v19 != v16 )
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
        (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids,
        v16,
        v19);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Size);
    goto LABEL_15;
  }
LABEL_82:
  v8 = (void *)Pool2;
LABEL_83:
  if ( v6 < 0 )
  {
LABEL_99:
    *a3 = 0;
    *a2 = 0LL;
    if ( v8 )
      CleanFunctionList(v8);
  }
  else
  {
    *a3 = v16;
    *a2 = v8;
  }
  return (unsigned int)v6;
}
