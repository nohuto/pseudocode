/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C019128C
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C018E6CC (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003900 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C0006D04 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsResizeCorruptLog @ 0x1C0176840 (NtfsResizeCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C018F510 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeDirectory @ 0x1C018F618 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193DAC (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  int v4; // r14d
  int Attribute; // ebx
  const UNICODE_STRING *v9; // r12
  __int64 *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rax
  unsigned int v14; // r15d
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // r8
  int v19; // [rsp+50h] [rbp-B8h]
  __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 *v22; // [rsp+68h] [rbp-A0h]
  __int64 v23[11]; // [rsp+70h] [rbp-98h] BYREF
  int v24; // [rsp+120h] [rbp+18h]

  v4 = a4;
  v21 = 0LL;
  v20 = 0LL;
  Attribute = -1073741823;
  memset(v23, 0, sizeof(v23));
  v9 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v9 = (const UNICODE_STRING *)&NtfsCorruptName;
  v10 = (__int64 *)(a2 + 176);
  if ( !a3 )
    v10 = (__int64 *)(a2 + 184);
  v22 = v10;
  v24 = v4;
  v12 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 1, 0, 0, 1, v4, 0);
  v21 = v12;
  if ( !v12 )
    goto LABEL_42;
  NtfsInitializeDirectory(a1, (_QWORD *)v12, 0LL, 0, &v20);
  if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v23) )
  {
    v16 = v20;
    NtfsUpdateScbFromAttribute(a1, v20, v23[0]);
    Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v16 + 264), v16, (struct _CC_FILE_SIZES *)(v16 + 24));
    if ( Attribute < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)Attribute < 0xFFFFFFED
        && Attribute != -1073741802
        && (unsigned int)(Attribute + 2147483643) > 1
        && Attribute != -1073741608 )
      {
        v17 = 4391764LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v17);
        goto LABEL_42;
      }
      goto LABEL_42;
    }
  }
  NtfsCleanupAttributeContext(v11, v23);
  memset(v23, 0, sizeof(v23));
  v13 = NtfsInitializeFileInDirectory(a1, v20, 0, 0, 1, 0, v24, 0);
  if ( !v13 )
    goto LABEL_42;
  if ( !NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 0x80u, v9, 0LL, 0, 0LL, 0, (__int64)v23) )
  {
    if ( a4 )
    {
      v14 = NtfsCalcCorruptLogSize(a2, a3);
      if ( v14 )
      {
        Attribute = NtOfsCreateAttributeEx(a1, 0, 1, (__int64)v10);
        if ( Attribute < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)Attribute < 0xFFFFFFED
            && Attribute != -1073741802
            && (unsigned int)(Attribute + 2147483643) > 1
            && Attribute != -1073741608 )
          {
            v17 = 4391862LL;
            goto LABEL_25;
          }
        }
        else
        {
          NtfsResizeCorruptLog(a1, *v10, v14);
        }
        goto LABEL_42;
      }
      Attribute = -1073739765;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_42;
      v15 = 4391876LL;
    }
    else
    {
      Attribute = -1073741275;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_42;
      v15 = 4391885LL;
    }
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v15);
    goto LABEL_42;
  }
  v19 = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)v10);
  if ( v19 >= 0 )
  {
    Attribute = 0x40000000;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v15 = 4391833LL;
    goto LABEL_16;
  }
  Attribute = v19;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v19 < 0xFFFFFFED
    && v19 != -1073741802
    && (unsigned int)(v19 + 2147483643) > 1
    && v19 != -1073741608 )
  {
    v17 = 4391828LL;
    goto LABEL_25;
  }
LABEL_42:
  NtfsCleanupAttributeContext(v11, v23);
  if ( Attribute < 0 && *v10 )
  {
    NtfsDecrementCloseCounts(a1, *v10, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, *v10, 1, 0);
    *v10 = 0LL;
  }
  if ( v20 )
  {
    NtfsDeleteInternalAttributeStream(a1, v20, 1, 0);
  }
  else if ( v21 )
  {
    NtfsTeardownStructures(a1, v21, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
