/*
 * XREFs of sub_1803412BC @ 0x1803412BC
 * Callers:
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 * Callees:
 *     sub_180278FD0 @ 0x180278FD0 (sub_180278FD0.c)
 */

__int64 __fastcall sub_1803412BC(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = sub_180278FD0(a1, (__int64)L"GPS_HANDLERPROPERTIESONLY") != 0;
  if ( (unsigned int)sub_180278FD0(a1, (__int64)L"GPS_OPENSLOWITEM") )
    v2 |= 0x10u;
  if ( (unsigned int)sub_180278FD0(a1, (__int64)L"GPS_FASTPROPERTIESONLY") )
    v2 |= 8u;
  if ( (unsigned int)sub_180278FD0(a1, (__int64)L"GPS_DELAYCREATION") )
    v2 |= 0x20u;
  if ( (unsigned int)sub_180278FD0(a1, (__int64)L"GPS_BESTEFFORT") )
    v2 |= 0x40u;
  if ( (unsigned int)sub_180278FD0(a1, (__int64)L"GPS_NO_OPLOCK") )
    v2 |= 0x80u;
  return v2;
}
