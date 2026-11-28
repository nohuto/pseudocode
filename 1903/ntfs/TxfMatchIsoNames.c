/*
 * XREFs of TxfMatchIsoNames @ 0x1C0138070
 * Callers:
 *     TxfLookupNextIsoName @ 0x1C0137FD8 (TxfLookupNextIsoName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     NtfsCollateNames @ 0x1C0139E00 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfMatchIsoNames(_RTL_AVL_TABLE *a1, _QWORD *a2, _QWORD *a3)
{
  __int16 v3; // r9
  __int64 v4; // rbx
  __int16 v5; // cx
  __int16 v6; // r11
  BOOLEAN v7; // di
  __int16 v8; // ax
  USHORT v9; // r9
  int v10; // r10d
  __int16 v11; // ax
  WCHAR *v12; // rdx
  USHORT v13; // ax
  __int16 v14; // cx
  WCHAR *v15; // rcx
  int v16; // eax
  bool v17; // zf
  unsigned int v18; // ebx
  __int64 v20; // r8
  UNICODE_STRING ConstantNameB; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-10h] BYREF

  v3 = *((unsigned __int8 *)a2 + 2);
  v4 = *(_QWORD *)(*((_QWORD *)a1->TableContext + 8) + 40LL);
  v5 = *(_WORD *)a3;
  *(_QWORD *)&ConstantNameB.Length = 0LL;
  v6 = v5 & 4;
  ConstantNameB.Buffer = 0LL;
  *(_QWORD *)&ConstantNameA.Length = 0LL;
  v7 = v6 != 0;
  ConstantNameA.Buffer = 0LL;
  v8 = *(_WORD *)a2;
  v9 = 2 * v3;
  ConstantNameB.MaximumLength = v9;
  v10 = v5 & 8;
  ConstantNameB.Length = v9;
  v11 = v8 & 3;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = (WCHAR *)(a2 + 2);
    }
    else if ( v11 == 2 )
    {
      v12 = (WCHAR *)a2 + 51;
    }
    else
    {
      v12 = 0LL;
    }
  }
  else
  {
    v12 = (WCHAR *)a2[1];
  }
  v13 = 2 * *((unsigned __int8 *)a3 + 2);
  ConstantNameB.Buffer = v12;
  ConstantNameA.MaximumLength = v13;
  ConstantNameA.Length = v13;
  v14 = v5 & 3;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      v15 = (WCHAR *)(a3 + 2);
    }
    else
    {
      v17 = v14 == 2;
      v15 = (WCHAR *)a3 + 51;
      if ( !v17 )
        v15 = 0LL;
    }
  }
  else
  {
    v15 = (WCHAR *)a3[1];
  }
  ConstantNameA.Buffer = v15;
  if ( v10 )
  {
    LOBYTE(a3) = v6 != 0;
    v17 = (unsigned __int8)FsRtlIsNameInUnUpcasedExpression(
                             &ConstantNameA,
                             &ConstantNameB,
                             a3,
                             *(_QWORD *)(*(_QWORD *)(v4 + 16) + 776LL)) == 0;
  }
  else
  {
    if ( v6 )
    {
      v16 = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, v7, *(PCWCH *)(*(_QWORD *)(v4 + 16) + 776LL));
    }
    else
    {
      if ( v13 == v9 && !memcmp(v15, v12, v13) )
        return 0LL;
      v16 = 0;
    }
    v17 = v16 == 0;
  }
  if ( v17 )
  {
    if ( (unsigned int)NtfsCollateNames(
                         *(_QWORD *)(*(_QWORD *)(v4 + 16) + 776LL),
                         *(_DWORD *)(*(_QWORD *)(v4 + 16) + 772LL),
                         (unsigned int)&ConstantNameA,
                         (unsigned int)&ConstantNameB,
                         1,
                         v7,
                         *(_QWORD *)&ConstantNameB.Length,
                         ConstantNameB.Buffer,
                         *(_QWORD *)&ConstantNameA.Length,
                         ConstantNameA.Buffer) == -1 )
    {
      v18 = -1073741197;
      if ( !NtfsStatusDebugFlags )
        return v18;
      v20 = 4263650LL;
    }
    else
    {
      v18 = -1073741198;
      if ( !NtfsStatusDebugFlags )
        return v18;
      v20 = 4263647LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v18, v20);
    return v18;
  }
  return 0LL;
}
