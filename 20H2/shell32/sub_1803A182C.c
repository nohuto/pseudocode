/*
 * XREFs of sub_1803A182C @ 0x1803A182C
 * Callers:
 *     sub_1803A13D8 @ 0x1803A13D8 (sub_1803A13D8.c)
 * Callees:
 *     sub_1803A13D8 @ 0x1803A13D8 (sub_1803A13D8.c)
 */

__int64 __fastcall sub_1803A182C(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        const ITEMIDLIST *a5,
        __int64 (__fastcall ***a6)(_QWORD, const IID *, __int64 *),
        IShellFolder *a7,
        const ITEMIDLIST *a8,
        int a9,
        PROPVARIANT *a10)
{
  return sub_1803A13D8(a1, a2, a3, 0LL, a4, a5, a6, a7, a8, 0LL, a10);
}
