/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C0188B2C
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0184ADC (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001318C (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C017A7F0 (NtfsResizeCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0185920 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  int v4; // r14d
  int Attribute; // ebx
  UNICODE_STRING *v9; // r12
  PSLIST_ENTRY *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // r14
  unsigned int v15; // r15d
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 v18; // r8
  int v20; // [rsp+50h] [rbp-B8h]
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h]
  PSLIST_ENTRY *v23; // [rsp+68h] [rbp-A0h]
  __int64 v24[11]; // [rsp+70h] [rbp-98h] BYREF
  int v25; // [rsp+120h] [rbp+18h]

  v4 = a4;
  v22 = 0LL;
  v21 = 0LL;
  Attribute = -1073741823;
  memset(v24, 0, sizeof(v24));
  v9 = (UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v9 = (UNICODE_STRING *)&NtfsCorruptName;
  v10 = (PSLIST_ENTRY *)(a2 + 176);
  if ( !a3 )
    v10 = (PSLIST_ENTRY *)(a2 + 184);
  v23 = v10;
  v25 = v4;
  v12 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 1, 0, 0, 1, v4, 0);
  v22 = v12;
  if ( !v12 )
    goto LABEL_42;
  NtfsInitializeDirectory(a1, (_QWORD *)v12, 0LL, 0, &v21);
  if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24) )
  {
    v17 = v21;
    NtfsUpdateScbFromAttribute(a1, v21, v24[0]);
    Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v17 + 264), v17, (struct _CC_FILE_SIZES *)(v17 + 24));
    if ( Attribute < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)Attribute < 0xFFFFFFED
        && Attribute != -1073741802
        && (unsigned int)(Attribute + 2147483643) > 1
        && Attribute != -1073741608 )
      {
        v18 = 4391764LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v18);
        goto LABEL_42;
      }
      goto LABEL_42;
    }
  }
  NtfsCleanupAttributeContext(v11, v24);
  memset(v24, 0, sizeof(v24));
  v13 = NtfsInitializeFileInDirectory(a1, v21, 0, 0, 1, 0, v25, 0);
  v14 = v13;
  if ( !v13 )
    goto LABEL_42;
  if ( !NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 0x80u, v9, 0LL, 0, 0LL, 0, (__int64)v24) )
  {
    if ( a4 )
    {
      v15 = NtfsCalcCorruptLogSize(a2, a3);
      if ( v15 )
      {
        Attribute = NtOfsCreateAttributeEx(a1, v14, v9, 0x80u, 0, 1, v10);
        if ( Attribute < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)Attribute < 0xFFFFFFED
            && Attribute != -1073741802
            && (unsigned int)(Attribute + 2147483643) > 1
            && Attribute != -1073741608 )
          {
            v18 = 4391862LL;
            goto LABEL_25;
          }
        }
        else
        {
          NtfsResizeCorruptLog(a1, (__int64)*v10, v15);
        }
        goto LABEL_42;
      }
      Attribute = -1073739765;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_42;
      v16 = 4391876LL;
    }
    else
    {
      Attribute = -1073741275;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_42;
      v16 = 4391885LL;
    }
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v16);
    goto LABEL_42;
  }
  v20 = NtOfsCreateAttributeEx(a1, v14, v9, 0x80u, 2, 1, v10);
  if ( v20 >= 0 )
  {
    Attribute = 0x40000000;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v16 = 4391833LL;
    goto LABEL_16;
  }
  Attribute = v20;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v20 < 0xFFFFFFED
    && v20 != -1073741802
    && (unsigned int)(v20 + 2147483643) > 1
    && v20 != -1073741608 )
  {
    v18 = 4391828LL;
    goto LABEL_25;
  }
LABEL_42:
  NtfsCleanupAttributeContext(v11, v24);
  if ( Attribute < 0 && *v10 )
  {
    NtfsDecrementCloseCounts(a1, (__int64)*v10, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, (__int64)*v10, 1, 0);
    *v10 = 0LL;
  }
  if ( v21 )
  {
    NtfsDeleteInternalAttributeStream(a1, v21, 1, 0);
  }
  else if ( v22 )
  {
    NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
