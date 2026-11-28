/*
 * XREFs of TxfShortNameConflict @ 0x1C0058A50
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsLookupEntry @ 0x1C0100210 (NtfsLookupEntry.c)
 */

char __fastcall TxfShortNameConflict(int a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int16 v6; // ax
  char v7; // bl
  PVOID Bcb; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  _QWORD *v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h]
  __int16 v14; // [rsp+A0h] [rbp+20h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v6 = *(_WORD *)(a3 + 4);
  v7 = 0;
  v10 = 0LL;
  v14 = 0;
  Bcb = 0LL;
  if ( v6 )
  {
    WORD1(v12) = 2 * v6;
    LOWORD(v12) = 2 * v6;
    if ( 2 * v6 )
      v13 = a2 + *(unsigned __int16 *)(a3 + 6);
    else
      v13 = 0LL;
    LOBYTE(a3) = 1;
    if ( (unsigned __int8)NtfsLookupEntry(
                            a1,
                            a4,
                            a3,
                            (unsigned int)&v12,
                            (__int64)&v10,
                            (__int64)&v14,
                            0LL,
                            (__int64)&v11,
                            (__int64)&Bcb,
                            0LL) )
    {
      if ( *(_DWORD *)v11 != *(_DWORD *)(a2 + 16) )
      {
        if ( a5 )
          *a5 = *v11;
        v7 = 1;
      }
      if ( Bcb )
        CcUnpinData(Bcb);
    }
    LOBYTE(v6) = v7;
  }
  return v6;
}
