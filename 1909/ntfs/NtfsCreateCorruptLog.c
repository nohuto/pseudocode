/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C0169708
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0166C10 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsResizeCorruptLog @ 0x1C01595C8 (NtfsResizeCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0167970 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  const UNICODE_STRING *v8; // r15
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax
  unsigned int v13; // r14d
  __int64 v14; // rsi
  __int64 v15; // r8
  NTSTATUS Attribute; // [rsp+70h] [rbp-A8h]
  __int64 v18; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+80h] [rbp-98h]
  __int64 *v20; // [rsp+88h] [rbp-90h]
  __int64 v21[12]; // [rsp+90h] [rbp-88h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  Attribute = -1073741823;
  memset(v21, 0, 0x58uLL);
  v8 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v8 = (const UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int64 *)(a2 + 176);
  if ( !a3 )
    v9 = (__int64 *)(a2 + 184);
  v20 = v9;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, a4, 0);
  v19 = v11;
  if ( v11 )
  {
    NtfsInitializeDirectory(a1, (_QWORD *)v11, 0LL, 0, &v18);
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v21)
      && (v14 = v18,
          NtfsUpdateScbFromAttribute(a1, v18, v21[0]),
          Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v14 + 264), v14, (struct _CC_FILE_SIZES *)(v14 + 24)),
          Attribute < 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 4391764LL;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v15);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v10, v21);
      memset(v21, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a4, 0);
      if ( v12 )
      {
        if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 128, v8, 0LL, 0, 0LL, 0, (__int64)v21) )
        {
          Attribute = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)v9);
          if ( Attribute < 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 4391828LL;
            goto LABEL_20;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x40000000LL, 4391833LL);
          Attribute = 0x40000000;
        }
        else if ( a4 )
        {
          v13 = NtfsCalcCorruptLogSize(a2, a3);
          if ( v13 )
          {
            Attribute = NtOfsCreateAttributeEx(a1, 0, 1, (__int64)v9);
            if ( Attribute < 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 4391862LL;
              goto LABEL_20;
            }
            NtfsResizeCorruptLog(a1, *v9, v13);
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
  NtfsCleanupAttributeContext(v10, v21);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, *v9, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, *v9, 1, 0);
    *v9 = 0LL;
  }
  if ( v18 )
  {
    NtfsDeleteInternalAttributeStream(a1, v18, 1, 0);
  }
  else if ( v19 )
  {
    NtfsTeardownStructures(a1, v19, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
