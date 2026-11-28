/*
 * XREFs of sub_14002FC20 @ 0x14002FC20
 * Callers:
 *     sub_14000A110 @ 0x14000A110 (sub_14000A110.c)
 *     sub_14002FBE0 @ 0x14002FBE0 (sub_14002FBE0.c)
 *     sub_1400638D0 @ 0x1400638D0 (sub_1400638D0.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14006CF18 @ 0x14006CF18 (sub_14006CF18.c)
 */

__int64 __fastcall sub_14002FC20(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  BYTE *v4; // rdi
  __int64 result; // rax

  v2 = *(_QWORD **)(a1 + 8);
  if ( a2 )
    v3 = v2[4];
  else
    v3 = v2[3];
  v4 = (BYTE *)(v2[1] + 88LL);
  result = *(unsigned int *)v4;
  if ( (_DWORD)result == -1 )
  {
    sub_140011A60(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      v4);
    result = *(unsigned int *)v4;
  }
  if ( (_DWORD)result == 1 )
  {
    if ( !(unsigned int)sub_14006CF18(v3) )
      return sub_140012CF0();
    result = (__int64)&off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      result = sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 79LL, &unk_14008B0A0);
    }
  }
  if ( qword_1400AA9B8 )
    return sub_140029F20(
             *(PRTL_CRITICAL_SECTION *)qword_1400AA9B8,
             1u,
             *(_QWORD *)(*(_QWORD *)(qword_1400AA9B8 + 32) + 8LL),
             0LL);
  return result;
}
