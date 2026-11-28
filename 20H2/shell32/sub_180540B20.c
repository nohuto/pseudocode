/*
 * XREFs of sub_180540B20 @ 0x180540B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051FABC @ 0x18051FABC (sub_18051FABC.c)
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 */

__int64 __fastcall sub_180540B20(__int64 a1, __int64 a2, __int64 a3, const ITEMIDLIST *a4, const ITEMIDLIST *a5)
{
  unsigned int v5; // ebp
  int v8; // edi
  void *v9; // rbx
  void *v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // [rsp+30h] [rbp-28h] BYREF
  void *v14; // [rsp+60h] [rbp+8h] BYREF

  v5 = a3;
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
    return 0LL;
  if ( (a3 & 0xC05C000) == 0 )
  {
    v9 = 0LL;
    v14 = 0LL;
    v10 = 0LL;
    v13 = 0LL;
    if ( a4 )
    {
      v8 = sub_18051FABC(a1, 1, a4, &v14);
      if ( v8 < 0 )
        goto LABEL_14;
      if ( a5 )
      {
        v12 = sub_18051FABC(v11, 1, a5, &v13);
        v10 = v13;
        v8 = v12;
      }
      if ( v8 < 0 )
      {
LABEL_14:
        v9 = v14;
        goto LABEL_12;
      }
      v9 = v14;
    }
    v8 = sub_180541034(a1 - 184, a2, v5, v9, v10);
LABEL_12:
    CoTaskMemFree(v9);
    CoTaskMemFree(v10);
    return (unsigned int)v8;
  }
  return (unsigned int)sub_180541034(a1 - 184, a2, a3, a4, a5);
}
