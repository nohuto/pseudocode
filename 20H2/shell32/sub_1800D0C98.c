/*
 * XREFs of sub_1800D0C98 @ 0x1800D0C98
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 *     sub_1800D1A3C @ 0x1800D1A3C (sub_1800D1A3C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D0CE0 @ 0x1800D0CE0 (sub_1800D0CE0.c)
 *     sub_1800D1150 @ 0x1800D1150 (sub_1800D1150.c)
 */

__int64 __fastcall sub_1800D0C98(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( (unsigned __int8)sub_1800D1150() && (unsigned int)sub_1800D0CE0() )
  {
    if ( *(_QWORD *)(a1 + 504) )
    {
      return 0;
    }
    else
    {
      sub_18001DEC0((__int64 *)(a1 + 504));
      return (unsigned int)SHGetKnownFolderItem_0(
                             &stru_1805FEB88,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &stru_1805F46A0,
                             (void **)(a1 + 504));
    }
  }
  return v2;
}
