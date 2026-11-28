/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C0154768
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C015689C (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C01490DC (NtfsResizeCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0157660 (NtfsCalcCorruptLogSize.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(_QWORD *a1, __int64 a2, char a3, unsigned __int8 a4)
{
  const UNICODE_STRING *v8; // r15
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // r14d
  __int64 v16; // rsi
  __int64 v17; // r8
  NTSTATUS Attribute; // [rsp+70h] [rbp-A8h]
  __int64 v20; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-98h]
  __int64 *v22; // [rsp+88h] [rbp-90h]
  __int64 v23[12]; // [rsp+90h] [rbp-88h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  Attribute = -1073741823;
  memset(v23, 0, 0x58uLL);
  v8 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v8 = (const UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int64 *)(a2 + 168);
  if ( !a3 )
    v9 = (__int64 *)(a2 + 176);
  v22 = v9;
  v11 = NtfsInitializeFileInDirectory((int)a1, 1, 0, 0, 1, a4, 0);
  v21 = v11;
  if ( v11 )
  {
    NtfsInitializeDirectory((int)a1, v11, 0LL, 0, &v20);
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           v11,
           (_DWORD *)(v11 + 8),
           160,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v23)
      && (v16 = v20,
          NtfsUpdateScbFromAttribute((__int64)a1, v20, v23[0], v12),
          Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v16 + 264), v16, (struct _CC_FILE_SIZES *)(v16 + 24)),
          Attribute < 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 4391742LL;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v17);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v10, v23);
      memset(v23, 0, 0x58uLL);
      v13 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 1, 0, a4, 0);
      if ( v13 )
      {
        if ( NtfsLookupInFileRecord((__int64)a1, v13, (_DWORD *)(v13 + 8), 128, v8, 0LL, 0, 0LL, 0, (__int64)v23) )
        {
          Attribute = NtOfsCreateAttributeEx((int)a1, 2, 1, (__int64)v9);
          if ( Attribute < 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v17 = 4391806LL;
            goto LABEL_20;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x40000000LL, 4391811LL);
          Attribute = 0x40000000;
        }
        else if ( a4 )
        {
          LOBYTE(v14) = a3;
          v15 = NtfsCalcCorruptLogSize(a2, v14);
          if ( v15 )
          {
            Attribute = NtOfsCreateAttributeEx((int)a1, 0, 1, (__int64)v9);
            if ( Attribute < 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v17 = 4391840LL;
              goto LABEL_20;
            }
            NtfsResizeCorruptLog(a1, *v9, v15);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4391854LL);
            Attribute = -1073739765;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4391863LL);
          Attribute = -1073741275;
        }
      }
    }
  }
LABEL_31:
  NtfsCleanupAttributeContext(v10, v23);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts((int)a1, *v9, 0, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream((__int64)a1, *v9, 1, 0);
    *v9 = 0LL;
  }
  if ( v20 )
  {
    NtfsDeleteInternalAttributeStream((__int64)a1, v20, 1, 0);
  }
  else if ( v21 )
  {
    NtfsTeardownStructures((__int64)a1, v21, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
