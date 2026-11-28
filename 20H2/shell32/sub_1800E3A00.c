/*
 * XREFs of sub_1800E3A00 @ 0x1800E3A00
 * Callers:
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_180054040 @ 0x180054040 (sub_180054040.c)
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 *     sub_180200A04 @ 0x180200A04 (sub_180200A04.c)
 *     sub_1802935BC @ 0x1802935BC (sub_1802935BC.c)
 *     sub_18032A9E8 @ 0x18032A9E8 (sub_18032A9E8.c)
 *     sub_1803669A8 @ 0x1803669A8 (sub_1803669A8.c)
 *     sub_18037695C @ 0x18037695C (sub_18037695C.c)
 *     sub_1803C25D0 @ 0x1803C25D0 (sub_1803C25D0.c)
 *     sub_1803C4B00 @ 0x1803C4B00 (sub_1803C4B00.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 */

__int64 __fastcall sub_1800E3A00(unsigned __int16 *a1, ITEMIDLIST **a2)
{
  ITEMIDLIST *v3; // rax
  ITEMIDLIST *v4; // rbx

  v3 = (ITEMIDLIST *)SHELL32_20(a1);
  v4 = v3;
  if ( v3 )
    ILRemoveLastID(v3);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
