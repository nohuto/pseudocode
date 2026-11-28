/*
 * XREFs of NtfsTieredLcnLength @ 0x1C010DED8
 * Callers:
 *     NtfsRemoveCachedRun @ 0x1C010C7C8 (NtfsRemoveCachedRun.c)
 *     NtfsFreeBitmapRun @ 0x1C010DAC0 (NtfsFreeBitmapRun.c)
 *     NtfsAllocateClustersPriv @ 0x1C010EA00 (NtfsAllocateClustersPriv.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0154504 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C0181EE4 (NtfsInitializeMftZone.c)
 *     NtfsInsertCachedRun @ 0x1C01F70CC (NtfsInsertCachedRun.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall NtfsTieredLcnLength(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _QWORD *a6,
        __int64 *a7)
{
  __int64 *v7; // rsi
  __int64 *v8; // r11
  _QWORD *v9; // r14
  __int64 v10; // rdi
  _BOOL8 result; // rax
  __int64 v12; // rbx
  __int64 v13; // r10
  bool v14; // zf
  _QWORD *v15; // rcx
  _QWORD *v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // [rsp+10h] [rbp+8h] BYREF

  v7 = a5;
  v8 = &v19;
  v9 = a6;
  v10 = a3 + a4;
  result = 0LL;
  v12 = a3 + a4 - 1;
  v19 = 0LL;
  v13 = a3;
  *a5 = -1LL;
  v14 = a7 == 0LL;
  *v9 = 0LL;
  if ( !v14 )
    v8 = a7;
  if ( a2 && *(_QWORD *)(a2 + 32) && a4 )
  {
    if ( *v8 )
      v15 = *(_QWORD **)*v8;
    else
      v15 = *(_QWORD **)(a2 + 72);
    v16 = (_QWORD *)(a2 + 72);
    while ( v15 != v16 )
    {
      if ( v15[4] )
      {
        v17 = v15[2];
        if ( v10 > v17 )
        {
          v18 = v15[3];
          if ( v13 <= v18 )
          {
            if ( (_QWORD *)*v15 != v16 )
              result = v12 > v18;
            if ( v13 < v17 )
              v13 = v15[2];
            *v7 = v13;
            if ( v12 <= v18 )
              v18 = v12;
            *v9 = v18 - v13 + 1;
            *v8 = (__int64)v15;
            return result;
          }
        }
      }
      v15 = (_QWORD *)*v15;
    }
  }
  return result;
}
