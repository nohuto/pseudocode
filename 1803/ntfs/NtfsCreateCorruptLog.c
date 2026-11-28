/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C0149D38
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0148AA4 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsResizeCorruptLog @ 0x1C0139580 (NtfsResizeCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0147FDC (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  const UNICODE_STRING *v8; // r15
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // r9d
  __int64 v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // rsi
  __int64 v16; // r8
  NTSTATUS Attribute; // [rsp+98h] [rbp-A8h]
  __int64 v19; // [rsp+A0h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-98h]
  __int64 *v21; // [rsp+B0h] [rbp-90h]
  __int64 v22[12]; // [rsp+B8h] [rbp-88h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  Attribute = -1073741823;
  memset(v22, 0, 0x58uLL);
  v8 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v8 = (const UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int64 *)(a2 + 168);
  if ( !a3 )
    v9 = (__int64 *)(a2 + 176);
  v21 = v9;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, a4, 0);
  v20 = v11;
  if ( v11 )
  {
    NtfsInitializeDirectory(a1, v11, 0LL, 0, &v19);
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v22)
      && (v15 = v19,
          NtfsUpdateScbFromAttribute(a1, v19, v22[0], v12),
          Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v15 + 264), v15, (struct _CC_FILE_SIZES *)(v15 + 24)),
          Attribute < 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 4391745LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v16);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v10, v22);
      memset(v22, 0, 0x58uLL);
      v13 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a4, 0);
      if ( v13 )
      {
        if ( NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 0x80u, v8, 0LL, 0, 0LL, 0, (__int64)v22) )
        {
          Attribute = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)v9);
          if ( Attribute < 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v16 = 4391809LL;
            goto LABEL_23;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x40000000LL, 4391814LL);
          Attribute = 0x40000000;
        }
        else if ( a4 )
        {
          v14 = NtfsCalcCorruptLogSize(a2, a3);
          if ( v14 )
          {
            Attribute = NtOfsCreateAttributeEx(a1, 0, 1, (__int64)v9);
            if ( Attribute < 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v16 = 4391838LL;
              goto LABEL_23;
            }
            NtfsResizeCorruptLog(a1, *v9, v14);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4391852LL);
            Attribute = -1073739765;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4391861LL);
          Attribute = -1073741275;
        }
      }
    }
  }
LABEL_31:
  NtfsCleanupAttributeContext(v10, v22);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, *v9, 0, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, *v9, 1, 0);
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
