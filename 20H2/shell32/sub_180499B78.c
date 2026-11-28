/*
 * XREFs of sub_180499B78 @ 0x180499B78
 * Callers:
 *     sub_180498B20 @ 0x180498B20 (sub_180498B20.c)
 *     sub_180499DEC @ 0x180499DEC (sub_180499DEC.c)
 * Callees:
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     sub_18049994C @ 0x18049994C (sub_18049994C.c)
 */

__int64 __fastcall sub_180499B78(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LPITEMIDLIST *v3; // rdi
  __int64 v5; // rdx

  result = 0LL;
  v3 = (LPITEMIDLIST *)(a1 + 120);
  if ( !*(_QWORD *)(a1 + 120) )
  {
    result = sub_1802746C8(*(PCWSTR *)(a1 + 48), a2, 1, v3, 0LL);
    if ( (int)result < 0 )
    {
      result = sub_18049994C(a1);
      if ( (int)result >= 0 )
        return sub_1802746C8(*(PCWSTR *)(a1 + 48), v5, 1, v3, 0LL);
    }
  }
  return result;
}
