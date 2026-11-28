/*
 * XREFs of sub_180516BA4 @ 0x180516BA4
 * Callers:
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180069224 @ 0x180069224 (sub_180069224.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180511B70 @ 0x180511B70 (sub_180511B70.c)
 */

__int64 __fastcall sub_180516BA4(const ITEMIDLIST *a1, ITEMIDLIST *a2, ITEMIDLIST *a3)
{
  LPITEMIDLIST ID; // rax
  int v6; // ebx
  __int64 v7; // rdx
  char *v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)&a3->mkid.cb = 0LL;
  ID = ILFindLastID(a1);
  v6 = sub_1800692C8((__int64)ID, &v9, &v10);
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      v6 = SHBindToObject(0LL, a2, 0LL, &stru_1805FCBF8, (void **)&psf);
      if ( v6 >= 0 )
      {
        v6 = sub_180511B70(psf, v7, (__int64)v9, v10, a3);
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
    }
    else
    {
      v6 = sub_1800D0680((char *)a2, a3);
    }
    sub_180069224(v9, v10);
  }
  return (unsigned int)v6;
}
