/*
 * XREFs of sub_180027424 @ 0x180027424
 * Callers:
 *     sub_180026E60 @ 0x180026E60 (sub_180026E60.c)
 * Callees:
 *     sub_180073B74 @ 0x180073B74 (sub_180073B74.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 */

HRESULT __fastcall sub_180027424(__int64 a1, IUnknown *a2, __int64 a3, unsigned __int16 a4)
{
  int v7; // eax
  int v8; // r8d

  sub_1800B6DA8(a1 + 8, a3);
  *(_DWORD *)(a1 + 16) = a4;
  v7 = SHCORE_190(&qword_1806018D0);
  if ( v7 == 1 )
  {
    v8 = 131074;
    goto LABEL_8;
  }
  if ( v7 == 2 )
  {
    v8 = 131073;
LABEL_8:
    *(_DWORD *)(a1 + 20) = v8;
    goto LABEL_5;
  }
  sub_180073B74(a2);
  *(_DWORD *)(a1 + 20) = 2;
  v8 = *(_DWORD *)(a1 + 16);
  if ( !(_WORD)v8 )
    v8 = 2;
LABEL_5:
  *(_DWORD *)(a1 + 24) = v8;
  return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, v8 & 1);
}
