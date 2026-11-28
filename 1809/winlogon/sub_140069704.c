/*
 * XREFs of sub_140069704 @ 0x140069704
 * Callers:
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 * Callees:
 *     sub_140031FD4 @ 0x140031FD4 (sub_140031FD4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

int __fastcall sub_140069704(__int64 a1, __int64 a2)
{
  int result; // eax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = a2;
  v3 = a1;
  sub_140031FD4(a1, (unsigned int *)&v3);
  result = SystemParametersInfoW(0xEu, 0, &pvParam, 0);
  if ( result )
  {
    if ( (_DWORD)v3 )
    {
      if ( (unsigned int)v3 < (unsigned int)pvParam )
      {
        LODWORD(pvParam) = v3;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x33u, (__int64)&unk_14008B188);
        }
      }
    }
    result = SystemParametersInfoW(0xFu, pvParam, 0LL, 0);
    if ( result
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      return sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x34u, (__int64)&unk_14008B188);
    }
  }
  return result;
}
