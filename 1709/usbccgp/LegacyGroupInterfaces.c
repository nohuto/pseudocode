/*
 * XREFs of LegacyGroupInterfaces @ 0x1C00219C0
 * Callers:
 *     CreateFunctionList @ 0x1C00218CC (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C0006FA0 (InitializeFunctionAssoc.c)
 *     RecordStartFailData @ 0x1C000BC1C (RecordStartFailData.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     CleanFunctionList @ 0x1C0010F28 (CleanFunctionList.c)
 *     GetFunctionInterfaceListBase @ 0x1C0021C80 (GetFunctionInterfaceListBase.c)
 */

__int64 __fastcall LegacyGroupInterfaces(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  char **v6; // r12
  unsigned int v8; // ebp
  unsigned int v9; // edi
  unsigned int v10; // r9d
  int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // r11
  char v14; // cl
  __int64 v15; // r10
  __int64 v16; // r10
  _BYTE *v17; // r9
  char v18; // r8
  unsigned int i; // eax
  __int64 result; // rax
  char *PoolWithTag; // rax
  int v22; // edx
  char *v23; // rbx
  __int64 FunctionInterfaceListBase; // rax
  int v25; // edi
  size_t Size; // [rsp+30h] [rbp-38h]
  unsigned int v27; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  *(_QWORD *)a2 = 0LL;
  v6 = (char **)a2;
  *a3 = 0;
  v8 = 0;
  v9 = *(unsigned __int8 *)(v3 + 4);
  while ( 1 )
  {
    v10 = -1;
    v11 = 0;
    v12 = 0;
    if ( v9 != 1 )
    {
      v13 = *(_QWORD *)(a1 + 88);
      do
      {
        a2 = *(_QWORD *)(16LL * v12 + v13);
        v14 = *(_BYTE *)(a2 + 5);
        if ( v14 != 13 && (!*(_BYTE *)(a1 + 1364) || v14 != 1 || *(_BYTE *)(a2 + 7)) )
        {
          if ( v11 == v8 )
            goto LABEL_19;
          if ( v14 == 1 )
          {
            if ( v10 == -1 )
              v10 = v12;
            LODWORD(a2) = 2 * (v12 + 1);
            v15 = *(_QWORD *)(v13 + 16LL * (v12 + 1));
            if ( *(_BYTE *)(v15 + 5) != 1
              || (a2 = *(_QWORD *)(v13 + 16LL * v10), *(_BYTE *)(a2 + 6) == *(_BYTE *)(v15 + 6)) )
            {
              ++v11;
              v10 = -1;
            }
          }
          else
          {
            v10 = -1;
            if ( !*(_BYTE *)(*(_QWORD *)(v13 + 16LL * (v12 + 1)) + 3LL) )
              ++v11;
          }
        }
        ++v12;
      }
      while ( v12 < v9 - 1 );
    }
    if ( v11 != v8 )
      break;
LABEL_19:
    v16 = *(_QWORD *)(a1 + 88);
    v27 = 1;
    v17 = *(_BYTE **)(v16 + 16LL * v12);
    v18 = v17[5];
    if ( v18 == 13 )
      goto LABEL_31;
    if ( *(_BYTE *)(a1 + 1364) )
    {
      if ( v18 != 1 )
        goto LABEL_29;
      if ( !v17[7] )
        goto LABEL_31;
    }
    else if ( v18 != 1 )
    {
      goto LABEL_29;
    }
    for ( i = v12 + 1; i < v9; ++i )
    {
      a2 = *(_QWORD *)(v16 + 16LL * i);
      if ( *(_BYTE *)(a2 + 5) != v18 )
        break;
      if ( *(_BYTE *)(a2 + 6) == v17[6] )
        break;
    }
LABEL_29:
    ++v8;
  }
  v27 = 0;
LABEL_31:
  if ( v8 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 88LL * v8, 0x43627355u);
    v23 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 88LL * v8);
      while ( 1 )
      {
        FunctionInterfaceListBase = GetFunctionInterfaceListBase(a1, v4, &v27);
        if ( FunctionInterfaceListBase )
        {
          v25 = InitializeFunctionAssoc(
                  a1,
                  (__int64)&v23[88 * v4],
                  *(unsigned __int8 *)(*(_QWORD *)FunctionInterfaceListBase + 2LL),
                  v27);
          if ( v25 < 0 )
            break;
        }
        v23[88 * v4 + 4] = v4;
        if ( ++v4 >= v8 )
        {
          *v6 = v23;
          result = 0LL;
          *a3 = v8;
          return result;
        }
      }
      CleanFunctionList(v23, v8);
      return (unsigned int)v25;
    }
    else
    {
      LOBYTE(v22) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v22, 8, 64, (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids);
      LODWORD(Size) = 0;
      RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1128680498, 0LL, Size);
      return 3221225626LL;
    }
  }
  else
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 8, 63, (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids);
    LODWORD(Size) = 9;
    RecordStartFailData(a1, 0xC000009C, 0, -1610612730, 1128680497, *(void **)(a1 + 48), Size);
    return 3221225628LL;
  }
}
