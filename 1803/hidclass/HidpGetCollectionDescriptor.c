/*
 * XREFs of HidpGetCollectionDescriptor @ 0x1C000BFA4
 * Callers:
 *     AllocCollectionResources @ 0x1C00294BC (AllocCollectionResources.c)
 * Callees:
 *     memmove @ 0x1C0003640 (memmove.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 */

__int64 __fastcall HidpGetCollectionDescriptor(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 CollectionDesc; // rax
  __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned int v9; // ebx
  size_t v10; // r8

  CollectionDesc = GetCollectionDesc(a1, a2);
  v7 = CollectionDesc;
  if ( !CollectionDesc )
    return 3221225534LL;
  v8 = *(unsigned __int16 *)(CollectionDesc + 26);
  v9 = *a4;
  v10 = *a4;
  if ( *a4 >= v8 )
    v10 = *(unsigned __int16 *)(CollectionDesc + 26);
  memmove(a3, *(const void **)(CollectionDesc + 32), v10);
  *a4 = *(unsigned __int16 *)(v7 + 26);
  return v9 < v8 ? 0xC0000206 : 0;
}
