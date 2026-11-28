/*
 * XREFs of LegacyGroupInterfaces @ 0x1C00247B0
 * Callers:
 *     CreateFunctionList @ 0x1C0024674 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C0007D20 (InitializeFunctionAssoc.c)
 *     RecordStartFailData @ 0x1C000EA00 (RecordStartFailData.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     CleanFunctionList @ 0x1C0012D4C (CleanFunctionList.c)
 *     GetFunctionInterfaceListBase @ 0x1C0024AB0 (GetFunctionInterfaceListBase.c)
 */

__int64 __fastcall LegacyGroupInterfaces(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebp
  char **v6; // r13
  unsigned int v8; // r14d
  unsigned int v9; // edi
  int v10; // r9d
  int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rbx
  char v14; // r11
  _BYTE *v15; // r10
  unsigned int v16; // ecx
  __int64 v17; // r10
  _BYTE *v18; // r9
  char v19; // r8
  unsigned int i; // eax
  __int64 result; // rax
  char *PoolWithTag; // rax
  int v23; // edx
  char *v24; // rdi
  __int64 FunctionInterfaceListBase; // rax
  int v26; // esi
  size_t Size; // [rsp+30h] [rbp-38h]
  unsigned int v28; // [rsp+70h] [rbp+8h] BYREF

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
      while ( 1 )
      {
        a2 = *(_QWORD *)(v13 + 16LL * v12);
        v14 = *(_BYTE *)(a2 + 5);
        if ( v14 == 13 || *(_BYTE *)(a1 + 1364) && v14 == 1 && !*(_BYTE *)(a2 + 7) )
          goto LABEL_18;
        if ( v11 == v8 )
          goto LABEL_20;
        LODWORD(a2) = 2 * (v12 + 1);
        v15 = *(_BYTE **)(v13 + 16LL * (v12 + 1));
        if ( v14 == 1 )
          break;
        v10 = -1;
        if ( !v15[3] )
          goto LABEL_17;
LABEL_18:
        if ( ++v12 >= v9 - 1 )
          goto LABEL_19;
      }
      v16 = v12;
      if ( v10 != -1 )
        v16 = v10;
      v10 = v16;
      if ( v15[5] == 1 )
      {
        a2 = *(_QWORD *)(v13 + 16LL * v16);
        if ( *(_BYTE *)(a2 + 6) != v15[6] )
          goto LABEL_18;
      }
      v10 = -1;
LABEL_17:
      ++v11;
      goto LABEL_18;
    }
LABEL_19:
    if ( v11 != v8 )
      break;
LABEL_20:
    v17 = *(_QWORD *)(a1 + 88);
    v28 = 1;
    v18 = *(_BYTE **)(v17 + 16LL * v12);
    v19 = v18[5];
    if ( v19 == 13 )
      goto LABEL_32;
    if ( *(_BYTE *)(a1 + 1364) )
    {
      if ( v19 != 1 )
        goto LABEL_30;
      if ( !v18[7] )
        goto LABEL_32;
    }
    else if ( v19 != 1 )
    {
      goto LABEL_30;
    }
    for ( i = v12 + 1; i < v9; ++i )
    {
      a2 = *(_QWORD *)(v17 + 16LL * i);
      if ( *(_BYTE *)(a2 + 5) != v19 )
        break;
      if ( *(_BYTE *)(a2 + 6) == v18[6] )
        break;
    }
LABEL_30:
    ++v8;
  }
  v28 = 0;
LABEL_32:
  if ( v8 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 88LL * v8, 0x43627355u);
    v24 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 88LL * v8);
      while ( 1 )
      {
        FunctionInterfaceListBase = GetFunctionInterfaceListBase(a1, v4, &v28);
        if ( FunctionInterfaceListBase )
        {
          v26 = InitializeFunctionAssoc(
                  a1,
                  (__int64)&v24[88 * v4],
                  *(unsigned __int8 *)(*(_QWORD *)FunctionInterfaceListBase + 2LL),
                  v28);
          if ( v26 < 0 )
            break;
        }
        v24[88 * v4 + 4] = v4;
        if ( ++v4 >= v8 )
        {
          *v6 = v24;
          result = 0LL;
          *a3 = v8;
          return result;
        }
      }
      CleanFunctionList(v24, v8);
      return (unsigned int)v26;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v23, 8, 64, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
      }
      LODWORD(Size) = 0;
      RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1128680498, 0LL, Size);
      return 3221225626LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 8, 63, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
    }
    LODWORD(Size) = 9;
    RecordStartFailData(a1, 0xC000009C, 0, -1610612730, 1128680497, *(void **)(a1 + 48), Size);
    return 3221225628LL;
  }
}
