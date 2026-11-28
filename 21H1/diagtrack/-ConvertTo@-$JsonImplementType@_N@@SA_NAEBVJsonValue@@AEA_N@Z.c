/*
 * XREFs of ?ConvertTo@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@AEA_N@Z @ 0x1800A6B08
 * Callers:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A5FC0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall JsonImplementType<bool>::ConvertTo(__int64 a1, bool *a2)
{
  unsigned __int64 v2; // r8
  bool v3; // cl
  char result; // al
  bool v5; // zf

  if ( *(_BYTE *)(a1 + 7) != 0xF9 )
  {
    result = 0;
    v3 = 0;
    goto LABEL_6;
  }
  v2 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v5 = *(_BYTE *)(a1 + 4 * v2) == 0;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 8) == 4 )
  {
    v5 = *(_DWORD *)(a1 + 4 * v2) == 0;
LABEL_8:
    v3 = !v5;
    goto LABEL_5;
  }
  v3 = 0;
LABEL_5:
  result = 1;
LABEL_6:
  *a2 = v3;
  return result;
}
