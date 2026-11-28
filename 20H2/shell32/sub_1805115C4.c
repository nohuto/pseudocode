/*
 * XREFs of sub_1805115C4 @ 0x1805115C4
 * Callers:
 *     sub_180511840 @ 0x180511840 (sub_180511840.c)
 *     sub_180511940 @ 0x180511940 (sub_180511940.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_180211F60 @ 0x180211F60 (sub_180211F60.c)
 */

__int64 __fastcall sub_1805115C4(IUnknown *a1, char *a2, unsigned int a3, __int64 *a4, LPITEMIDLIST ppidl)
{
  LPITEMIDLIST v5; // r14
  LPITEMIDLIST v6; // rbx
  int v9; // eax
  signed int v10; // edi
  unsigned int v11; // esi
  LPITEMIDLIST ID; // rax
  __int64 v13; // rdx
  void *v14; // rbp
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v5 = ppidl;
  v6 = 0LL;
  *(_QWORD *)&ppidl->mkid.cb = 0LL;
  if ( a1 )
    v9 = SHGetIDListFromObject(a1, &ppidl);
  else
    v9 = sub_1800D0680(a2, &ppidl);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = 0;
    do
    {
      if ( v11 > a3 )
        break;
      ID = ILFindLastID(ppidl);
      v10 = sub_1800A91C4(&ID->mkid.cb, (__int64 *)&pv);
      if ( v10 >= 0 )
      {
        v14 = pv;
        v10 = sub_180211F60(a4, v13, (__int64)pv);
        if ( v10 >= 0 )
        {
          v14 = 0LL;
          pv = 0LL;
          v10 = !ILRemoveLastID(ppidl) ? 0x80004005 : 0;
        }
        CoTaskMemFree(v14);
      }
      ++v11;
    }
    while ( v10 >= 0 );
    if ( v10 < 0 )
    {
      v6 = ppidl;
    }
    else
    {
      *(_QWORD *)&v5->mkid.cb = ppidl;
      ppidl = 0LL;
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)v10;
}
