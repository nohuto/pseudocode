/*
 * XREFs of ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001AF88
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18001AB28 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

_DWORD *__fastcall HIDA_Create(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3)
{
  int v3; // edi
  const struct _ITEMIDLIST_RELATIVE *v6; // r14
  _DWORD *v7; // rsi
  unsigned int v8; // r12d
  unsigned int v9; // ebx
  const struct _ITEMIDLIST_RELATIVE **v10; // rsi
  __int64 v11; // r13
  _DWORD *v12; // rax
  unsigned int v13; // ebx

  v3 = 0;
  v6 = a1;
  v7 = 0LL;
  if ( a1 )
  {
    v8 = 4 * a2 + 8;
    v9 = v8 + ILGetSizeAndDepth(a1, 0LL);
    if ( a2 )
    {
      v10 = a3;
      v11 = a2;
      do
      {
        v9 += ILGetSizeAndDepth(*v10++, 0LL);
        --v11;
      }
      while ( v11 );
    }
    v12 = GlobalAlloc(0x40u, v9);
    v7 = v12;
    if ( v12 )
    {
      *v12 = a2;
      if ( a2 )
      {
        while ( 1 )
        {
          v13 = ILGetSizeAndDepth(v6, 0LL);
          v7[v3 + 1] = v8;
          memcpy_0((char *)v7 + v8, v6, v13);
          v8 += v13;
          if ( v3 == a2 )
            break;
          v6 = a3[v3++];
        }
      }
    }
  }
  return v7;
}
