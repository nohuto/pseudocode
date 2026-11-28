/*
 * XREFs of ?SetMultiItemLayout@CItemThumbnail@@UEAAJHHH@Z @ 0x1802B5C50
 * Callers:
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1802B56C8 (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemThumbnail::SetMultiItemLayout(CItemThumbnail *this, int a2, int a3, int a4)
{
  int v4; // r10d
  unsigned int v5; // r11d

  v4 = a2;
  v5 = -2147024809;
  if ( a2 <= a3 )
    v4 = a3;
  if ( (a4 - 1) * v4 < 256 )
  {
    *((_DWORD *)this + 10) = a2;
    v5 = 0;
    *((_DWORD *)this + 11) = a3;
    *((_DWORD *)this + 8) = a4;
  }
  return v5;
}
