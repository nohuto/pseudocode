/*
 * XREFs of sub_1800C3E50 @ 0x1800C3E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

HRESULT __fastcall sub_1800C3E50(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rsi
  HRESULT result; // eax
  _DWORD *v8; // rax
  __int64 v9; // rax

  *(_QWORD *)(a1 + 96) = a2;
  v4 = a1 - 8;
  *(_DWORD *)(a1 + 104) = a3;
  result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)(a1 - 8), (LPUNKNOWN *)(a1 + 56));
  if ( result >= 0 )
  {
    v8 = sub_180069C30(16, 2);
    *(_QWORD *)(a1 + 152) = v8;
    if ( v8 && (v9 = SHCORE_188(sub_180084E10, -3LL, 0LL, 0LL, 0LL, v4), (*(_QWORD *)(a1 + 64) = v9) != 0LL) )
    {
      result = 0;
      *(_QWORD *)(a1 + 128) = a4;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
