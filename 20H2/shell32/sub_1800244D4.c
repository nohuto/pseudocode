/*
 * XREFs of sub_1800244D4 @ 0x1800244D4
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_180230140 @ 0x180230140 (sub_180230140.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 *     sub_1803C6EE4 @ 0x1803C6EE4 (sub_1803C6EE4.c)
 *     sub_1803C7234 @ 0x1803C7234 (sub_1803C7234.c)
 *     sub_1803C7FB0 @ 0x1803C7FB0 (sub_1803C7FB0.c)
 *     sub_1805125E8 @ 0x1805125E8 (sub_1805125E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800244D4(HMENU a1)
{
  unsigned int v2; // ebx
  MENUINFO v4; // [rsp+20h] [rbp-38h] BYREF

  v4.cbSize = 40;
  *(_QWORD *)&v4.fMask = 16LL;
  v2 = 0;
  if ( GetMenuInfo(a1, &v4) )
  {
    v4.dwStyle |= 0x4000000u;
    return SetMenuInfo(a1, &v4);
  }
  return v2;
}
