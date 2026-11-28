/*
 * XREFs of NtfsLookupCachedLcnByLength @ 0x1C01F7AA8
 * Callers:
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C013FCBC (NtfsLookupCachedLcnByLengthInTier.c)
 * Callees:
 *     NtfsPositionCachedLcnByLength @ 0x1C013FDD8 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C0140D5C (NtfsGetDelWindow.c)
 */

char NtfsLookupCachedLcnByLength(__int64 a1, __int64 a2, __int64 a3, ...)
{
  char v4; // al
  unsigned __int16 v5; // r10
  char v6; // r9
  unsigned __int16 v7; // ax
  __int16 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v14; // [rsp+60h] [rbp+28h]
  __int64 v15; // [rsp+68h] [rbp+30h]
  __int64 v16; // [rsp+70h] [rbp+38h] BYREF
  va_list va1; // [rsp+70h] [rbp+38h]
  _QWORD *v18; // [rsp+78h] [rbp+40h]
  _QWORD *v19; // [rsp+80h] [rbp+48h]
  unsigned __int16 *v20; // [rsp+88h] [rbp+50h]
  va_list va2; // [rsp+90h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD *);
  v19 = va_arg(va2, _QWORD *);
  v20 = va_arg(va2, unsigned __int16 *);
  LOWORD(v12) = 0;
  v4 = NtfsPositionCachedLcnByLength(a2, v14, (__int64 *)va1, 0LL, 1, (unsigned __int16 *)va);
  v5 = v12;
  v6 = v4;
  if ( !v4 )
  {
    v7 = *(_WORD *)(a2 + 62);
    if ( (unsigned __int16)v12 >= v7 )
    {
      if ( !(_BYTE)v15 || !v7 )
        return v6;
      v5 = v7 - 1;
    }
    v6 = 1;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v5) == 0xFFFF )
    {
      v8 = *(_WORD *)NtfsGetDelWindow(a2, v5, v5, 0, 0LL);
      if ( !v8 )
        return 0;
      v5 = v8 - 1;
      v6 = 1;
    }
  }
  v9 = *(_QWORD *)(a2 + 8);
  v10 = 3LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v5);
  *v18 = *(_QWORD *)(v9 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v5));
  *v19 = *(_QWORD *)(v9 + 8 * v10 + 8);
  if ( v20 )
    *v20 = v5;
  return v6;
}
