/*
 * XREFs of IDListContainerIsConsistent @ 0x1801C7AAC
 * Callers:
 *     PropVariantToIDList @ 0x1801C7AFC (PropVariantToIDList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IDListContainerIsConsistent(const _ITEMIDLIST *pidl, unsigned int cbAlloc)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int cb; // r10d

  v2 = 0;
  v3 = 2;
  if ( cbAlloc >= 2 )
  {
    do
    {
      if ( pidl->mkid.cb < 2u )
        break;
      cb = pidl->mkid.cb;
      if ( cb > cbAlloc - v3 )
        break;
      v3 += cb;
      pidl = (const _ITEMIDLIST *)((char *)pidl + pidl->mkid.cb);
    }
    while ( v3 <= cbAlloc );
    if ( v3 <= cbAlloc && !pidl->mkid.cb )
      return 1;
  }
  return v2;
}
