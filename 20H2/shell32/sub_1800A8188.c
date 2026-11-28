/*
 * XREFs of sub_1800A8188 @ 0x1800A8188
 * Callers:
 *     sub_180008638 @ 0x180008638 (sub_180008638.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_180074E6C @ 0x180074E6C (sub_180074E6C.c)
 *     sub_1800BA288 @ 0x1800BA288 (sub_1800BA288.c)
 *     sub_1801BC394 @ 0x1801BC394 (sub_1801BC394.c)
 *     sub_1801DE46C @ 0x1801DE46C (sub_1801DE46C.c)
 *     sub_1801EFB40 @ 0x1801EFB40 (sub_1801EFB40.c)
 *     sub_18024DF00 @ 0x18024DF00 (sub_18024DF00.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 *     sub_1803C2830 @ 0x1803C2830 (sub_1803C2830.c)
 *     sub_1803C2AB0 @ 0x1803C2AB0 (sub_1803C2AB0.c)
 *     sub_1803C31E0 @ 0x1803C31E0 (sub_1803C31E0.c)
 *     sub_1803C5098 @ 0x1803C5098 (sub_1803C5098.c)
 *     sub_1803C5398 @ 0x1803C5398 (sub_1803C5398.c)
 *     sub_1803C54C8 @ 0x1803C54C8 (sub_1803C54C8.c)
 *     sub_1803C54F0 @ 0x1803C54F0 (sub_1803C54F0.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 *     sub_180478068 @ 0x180478068 (sub_180478068.c)
 *     sub_18047A160 @ 0x18047A160 (sub_18047A160.c)
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_1800A81E4 @ 0x1800A81E4 (sub_1800A81E4.c)
 *     sub_1800A823C @ 0x1800A823C (sub_1800A823C.c)
 */

__int64 __fastcall sub_1800A8188(const ITEMIDLIST *a1, int a2)
{
  __int64 result; // rax
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v5; // r10
  char *v6; // r10

  result = 0LL;
  if ( a1 && a1->mkid.cb )
  {
    ID = ILFindLastID(a1);
    result = sub_1800A823C(ID);
    v6 = (char *)v5 + *v5;
    while ( result && *(_DWORD *)(result + 4) != a2 )
      result = sub_1800A81E4(result, v6);
  }
  return result;
}
