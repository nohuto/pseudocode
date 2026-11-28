/*
 * XREFs of sub_14000C138 @ 0x14000C138
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140056D00 @ 0x140056D00 (sub_140056D00.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 *     sub_14005CAD0 @ 0x14005CAD0 (sub_14005CAD0.c)
 *     sub_140062880 @ 0x140062880 (sub_140062880.c)
 *     sub_140065C60 @ 0x140065C60 (sub_140065C60.c)
 *     sub_140065D70 @ 0x140065D70 (sub_140065D70.c)
 *     sub_140067530 @ 0x140067530 (sub_140067530.c)
 *     sub_140068180 @ 0x140068180 (sub_140068180.c)
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 *     sub_140068A80 @ 0x140068A80 (sub_140068A80.c)
 *     sub_140068D70 @ 0x140068D70 (sub_140068D70.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 * Callees:
 *     sub_14000C190 @ 0x14000C190 (sub_14000C190.c)
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000C138(__int64 a1, int a2, int a3, int a4)
{
  __int64 result; // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  result = sub_14000CDD0(*(_QWORD *)(a1 + 16), a2, (unsigned int)&v7, a3, a4);
  if ( v7 )
  {
    result = sub_14000C190(a1, a2 == 0);
    if ( (_DWORD)result )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 107LL, &unk_14008AE30, (unsigned int)result);
      }
    }
  }
  return result;
}
