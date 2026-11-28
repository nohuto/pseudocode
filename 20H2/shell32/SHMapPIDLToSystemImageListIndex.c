/*
 * XREFs of SHMapPIDLToSystemImageListIndex @ 0x1800C72D0
 * Callers:
 *     sub_1801F4FD0 @ 0x1801F4FD0 (sub_1801F4FD0.c)
 *     sub_180246A80 @ 0x180246A80 (sub_180246A80.c)
 *     sub_18024D83C @ 0x18024D83C (sub_18024D83C.c)
 *     sub_1802775BC @ 0x1802775BC (sub_1802775BC.c)
 *     sub_180287FD4 @ 0x180287FD4 (sub_180287FD4.c)
 *     sub_1804F1A0C @ 0x1804F1A0C (sub_1804F1A0C.c)
 *     sub_18050E710 @ 0x18050E710 (sub_18050E710.c)
 *     sub_18051F714 @ 0x18051F714 (sub_18051F714.c)
 *     sub_18053E310 @ 0x18053E310 (sub_18053E310.c)
 *     sub_18053E520 @ 0x18053E520 (sub_18053E520.c)
 *     sub_180554390 @ 0x180554390 (sub_180554390.c)
 * Callees:
 *     sub_180033798 @ 0x180033798 (sub_180033798.c)
 */

int __stdcall SHMapPIDLToSystemImageListIndex(IShellFolder *pshf, LPCITEMIDLIST pidl, int *piIndexSel)
{
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( piIndexSel )
    sub_180033798(pshf, pidl, 1, piIndexSel);
  sub_180033798(pshf, pidl, 0, &v6);
  return v6;
}
