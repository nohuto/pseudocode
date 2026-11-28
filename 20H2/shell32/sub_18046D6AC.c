/*
 * XREFs of sub_18046D6AC @ 0x18046D6AC
 * Callers:
 *     sub_18046844C @ 0x18046844C (sub_18046844C.c)
 * Callees:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_180469210 @ 0x180469210 (sub_180469210.c)
 *     sub_18046DF08 @ 0x18046DF08 (sub_18046DF08.c)
 */

int __fastcall sub_18046D6AC(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  int result; // eax
  __int64 v10; // rbx

  *(_DWORD *)(a1 + 520) = a2;
  sub_1800B6DA8((_QWORD *)(a1 + 440), a3);
  sub_1800B6DA8((_QWORD *)(a1 + 448), a4);
  sub_1800B6DA8((_QWORD *)(a1 + 456), a5);
  *(_QWORD *)(a1 + 480) = a7;
  *(_BYTE *)(a1 + 508) = 1;
  result = *(_DWORD *)(a1 + 272);
  if ( result == -2147024875 )
  {
    result = sub_180029384(&stru_1806D4690, *(_DWORD *)(a1 + 276));
    *(_DWORD *)(a1 + 272) = result;
  }
  if ( result >= 0 )
  {
    result = *(_DWORD *)(a1 + 256);
    if ( result == -2147024875 )
    {
      result = CSafeElementProxy::CreateInstance(
                 (struct DirectUI::Element *)a1,
                 (struct CSafeElementProxy **)(a1 + 264));
      *(_DWORD *)(a1 + 256) = result;
    }
    if ( result >= 0 )
    {
      sub_180469210((struct DirectUI::Value **)(a1 + 512));
      v10 = *(_QWORD *)(a1 + 264);
      result = sub_18046DF08(a1, 0LL, a6, a5, v10);
      if ( result >= 0 )
        return sub_18046DF08(a1, 1LL, a6, a5, v10);
    }
  }
  return result;
}
