/*
 * XREFs of sub_1400099F0 @ 0x1400099F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009B10 @ 0x140009B10 (sub_140009B10.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_1400099F0(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  __int64 v4; // r8
  const EVENT_DESCRIPTOR *v5; // rcx
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_QWORD **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_14008AE40);
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 68) - 29) <= 1 )
  {
    v4 = sub_14001CAA0(*v1);
    if ( v4
      && (unsigned int)dword_1400A5738 > 5
      && (qword_1400A5748 & 0x400000000000LL) != 0
      && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      ((void (__fastcall *)(int *, void *, __int64, _QWORD, int, _BYTE *))sub_140052FA0)(
        &dword_1400A5738,
        &unk_14008FA0E,
        v4 + 8,
        0LL,
        2,
        v6);
    }
    v5 = (const EVENT_DESCRIPTOR *)&unk_140091130;
    if ( !*(_DWORD *)(v1[3] + 480LL) )
      v5 = &stru_1400879B0;
    sub_140019B90(v5);
  }
  result = sub_140009B10(*(_QWORD *)(a1 + 32));
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    return sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 31LL, &unk_14008AE40);
  }
  return result;
}
