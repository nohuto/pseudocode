/*
 * XREFs of sub_1801BC394 @ 0x1801BC394
 * Callers:
 *     sub_1801EFB40 @ 0x1801EFB40 (sub_1801EFB40.c)
 *     sub_1803C2830 @ 0x1803C2830 (sub_1803C2830.c)
 *     sub_1803C2AB0 @ 0x1803C2AB0 (sub_1803C2AB0.c)
 *     sub_1803C5098 @ 0x1803C5098 (sub_1803C5098.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 *     sub_18047A160 @ 0x18047A160 (sub_18047A160.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

void __fastcall sub_1801BC394(const ITEMIDLIST *a1)
{
  LPITEMIDLIST i; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rbx

  if ( a1 )
  {
    for ( i = ILFindLastID(a1); ; i->mkid.cb -= v3 )
    {
      v2 = (unsigned __int16 *)sub_1800A8188(i, -1091633152);
      if ( !v2 )
        break;
      v3 = *v2;
      memmove(v2, (char *)v2 + v3, (size_t)&i->mkid.abID[i->mkid.cb - ((_QWORD)v2 + v3)]);
    }
  }
}
