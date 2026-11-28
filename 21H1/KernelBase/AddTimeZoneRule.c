/*
 * XREFs of AddTimeZoneRule @ 0x180001604
 * Callers:
 *     AddTimeZoneRules @ 0x18000143C (AddTimeZoneRules.c)
 * Callees:
 *     <none>
 */

void __fastcall AddTimeZoneRule(__int64 a1, int a2, _QWORD *a3, int a4)
{
  __int64 v5; // rax
  int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // rax

  if ( *a3 )
  {
    if ( !a4 )
    {
      v5 = *(__int16 *)(a1 + 256);
      if ( (__int16)v5 > 0 )
      {
        v6 = *(_DWORD *)(a1 + 16 * v5 - 16);
        if ( v6 > a2 )
        {
          v7 = 2 * v5;
          v8 = *(_QWORD *)(a1 + 16 * v5 - 8) + 600000000LL * (v6 - a2);
          *(_DWORD *)(a1 + 8 * v7) = v6;
          *(_QWORD *)(a1 + 16LL * (__int16)(*(_WORD *)(a1 + 256))++ + 8) = v8;
        }
      }
    }
    *(_DWORD *)(a1 + 16LL * *(__int16 *)(a1 + 256)) = a2;
    *(_QWORD *)(a1 + 16LL * (__int16)(*(_WORD *)(a1 + 256))++ + 8) = *a3;
  }
}
