/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C0169D88
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0165E74 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsResizeCorruptLog @ 0x1C0158118 (NtfsResizeCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0166BD4 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  UNICODE_STRING *v8; // r15
  __int16 **v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rsi
  unsigned int v14; // r14d
  __int64 v15; // rsi
  __int64 v16; // r8
  int Attribute; // [rsp+70h] [rbp-A8h]
  __int64 v19; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+80h] [rbp-98h]
  __int16 **v21; // [rsp+88h] [rbp-90h]
  __int64 v22[12]; // [rsp+90h] [rbp-88h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  Attribute = -1073741823;
  memset(v22, 0, 0x58uLL);
  v8 = (UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v8 = (UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int16 **)(a2 + 176);
  if ( !a3 )
    v9 = (__int16 **)(a2 + 184);
  v21 = v9;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, a4, 0);
  v20 = v11;
  if ( v11 )
  {
    NtfsInitializeDirectory(a1, (_QWORD *)v11, 0LL, 0, &v19);
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v22)
      && (v15 = v19,
          NtfsUpdateScbFromAttribute(a1, v19, v22[0]),
          Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v15 + 264), v15, (struct _CC_FILE_SIZES *)(v15 + 24)),
          Attribute < 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 4391764LL;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v16);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v10, v22);
      memset(v22, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a4, 0);
      v13 = v12;
      if ( v12 )
      {
        if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 128, v8, 0LL, 0, 0LL, 0, (__int64)v22) )
        {
          Attribute = NtOfsCreateAttributeEx(a1, v13, v8, 128, 2, 1, v9);
          if ( Attribute < 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v16 = 4391828LL;
            goto LABEL_20;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x40000000LL, 4391833LL);
          Attribute = 0x40000000;
        }
        else if ( a4 )
        {
          v14 = NtfsCalcCorruptLogSize(a2, a3);
          if ( v14 )
          {
            Attribute = NtOfsCreateAttributeEx(a1, v13, v8, 128, 0, 1, v9);
            if ( Attribute < 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v16 = 4391862LL;
              goto LABEL_20;
            }
            NtfsResizeCorruptLog(a1, (__int64)*v9, v14);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4391876LL);
            Attribute = -1073739765;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4391885LL);
          Attribute = -1073741275;
        }
      }
    }
  }
LABEL_31:
  NtfsCleanupAttributeContext(v10, v22);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, (__int64)*v9, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, (__int64)*v9, 1, 0);
    *v9 = 0LL;
  }
  if ( v19 )
  {
    NtfsDeleteInternalAttributeStream(a1, v19, 1, 0);
  }
  else if ( v20 )
  {
    NtfsTeardownStructures(a1, v20, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
