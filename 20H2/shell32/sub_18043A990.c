/*
 * XREFs of sub_18043A990 @ 0x18043A990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043AA30 @ 0x18043AA30 (sub_18043AA30.c)
 */

HRESULT __fastcall sub_18043A990(__int64 a1, __int64 a2, _WORD *a3, LPWSTR *a4)
{
  __int64 v6; // rbx
  HRESULT result; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v6 = 0LL;
  result = sub_18043AA30(*(_QWORD *)(a1 + 16), a2, &v8);
  if ( result >= 0 )
  {
    result = -2147024894;
    if ( (!a3 || !*a3) && (*(_QWORD *)(v8 + 8) || *(_DWORD *)(v8 + 16) || *(_QWORD *)(v8 + 24)) )
    {
      v6 = v8 + 8;
      result = 0;
    }
    if ( result >= 0 )
    {
      if ( *(_DWORD *)(v6 + 8) == 1 )
        return SHStrDupW(*(LPCWSTR *)(v6 + 16), a4);
      else
        return -2147467263;
    }
  }
  return result;
}
