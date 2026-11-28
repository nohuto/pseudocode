/*
 * XREFs of HidpGetCollectionInformation @ 0x1C000C024
 * Callers:
 *     InitializeCollection @ 0x1C002B8C8 (InitializeCollection.c)
 * Callees:
 *     memmove @ 0x1C0003640 (memmove.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 */

__int64 __fastcall HidpGetCollectionInformation(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 CollectionDesc; // rax
  size_t v8; // r8
  char v9; // dl
  __int16 v10; // ax
  unsigned int v11; // ebx
  int Src; // [rsp+20h] [rbp-18h] BYREF
  char v14; // [rsp+24h] [rbp-14h]
  __int16 v15; // [rsp+26h] [rbp-12h]
  __int16 v16; // [rsp+28h] [rbp-10h]
  __int16 v17; // [rsp+2Ah] [rbp-Eh]

  CollectionDesc = GetCollectionDesc(a1, a2);
  if ( !CollectionDesc )
    return 3221225534LL;
  v8 = 12LL;
  Src = *(unsigned __int16 *)(CollectionDesc + 26);
  v9 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
  v15 = *(_WORD *)(a1 + 32);
  v16 = *(_WORD *)(a1 + 34);
  v10 = *(_WORD *)(a1 + 36);
  v11 = *a4;
  v14 = v9;
  if ( v11 < 0xC )
    v8 = v11;
  v17 = v10;
  memmove(a3, &Src, v8);
  *a4 = 12;
  return v11 < 0xC ? 0xC0000206 : 0;
}
