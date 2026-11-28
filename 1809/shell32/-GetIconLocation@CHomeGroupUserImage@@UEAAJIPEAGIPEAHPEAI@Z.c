/*
 * XREFs of ?GetIconLocation@CHomeGroupUserImage@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18032E3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::GetIconLocation(
        char **this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 result; // rax

  *a5 = 0;
  *a6 = 0;
  *(_WORD *)a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  result = StringCchCopyW(a3, a4, this[7]);
  if ( (int)result >= 0 )
    *a6 = 10;
  return result;
}
