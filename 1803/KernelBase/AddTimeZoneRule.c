/*
 * XREFs of AddTimeZoneRule @ 0x180003AA8
 * Callers:
 *     AddTimeZoneRules @ 0x180003928 (AddTimeZoneRules.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddTimeZoneRule(__int64 a1, int a2, __int64 *a3, int a4)
{
  __int64 result; // rax
  __int16 v5; // r9
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rax

  result = 0LL;
  if ( *a3 )
  {
    if ( !a4 )
    {
      v5 = *(_WORD *)(a1 + 256);
      if ( v5 > 0 )
      {
        v6 = v5 - 1;
        v7 = *(_DWORD *)(a1 + 16LL * v6);
        if ( v7 > a2 )
        {
          v8 = *(_QWORD *)(a1 + 16LL * v6 + 8) + 600000000LL * (v7 - a2);
          *(_DWORD *)(a1 + 16LL * v5) = v7;
          *(_QWORD *)(a1 + 16LL * (__int16)(*(_WORD *)(a1 + 256))++ + 8) = v8;
        }
      }
    }
    *(_DWORD *)(a1 + 16LL * *(__int16 *)(a1 + 256)) = a2;
    result = *a3;
    *(_QWORD *)(a1 + 16LL * (__int16)(*(_WORD *)(a1 + 256))++ + 8) = *a3;
  }
  return result;
}
