/*
 * XREFs of sub_1C0019144 @ 0x1C0019144
 * Callers:
 *     sub_1C00030A0 @ 0x1C00030A0 (sub_1C00030A0.c)
 * Callees:
 *     sub_1C000EEA8 @ 0x1C000EEA8 (sub_1C000EEA8.c)
 */

_UNKNOWN **__fastcall sub_1C0019144(__int64 a1)
{
  _UNKNOWN **result; // rax

  result = &off_1C0034000;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    result = (_UNKNOWN **)sub_1C000EEA8(
                            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                            4u,
                            5u,
                            0x10u,
                            (__int64)&unk_1C0029AE0,
                            *(_QWORD *)(a1 + 1128),
                            *(_DWORD *)(a1 + 32) & 0x1F,
                            (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x2000000uLL);
  return result;
}
