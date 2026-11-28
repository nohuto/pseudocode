/*
 * XREFs of sub_14005BDC0 @ 0x14005BDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009B10 @ 0x140009B10 (sub_140009B10.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_140037BE4 @ 0x140037BE4 (sub_140037BE4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14006B07C @ 0x14006B07C (sub_14006B07C.c)
 */

NTSTATUS __fastcall sub_14005BDC0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xB4u, (__int64)&unk_14008AE40);
  }
  v2 = *(_QWORD *)(a1 + 8);
  if ( byte_1400AB2F9 )
  {
    byte_1400AB2F9 = 0;
    sub_14006B07C();
  }
  v3 = *(_QWORD *)(a1 + 32);
  byte_1400AB2F8 = 0;
  sub_140009B10(v3);
  if ( *(_DWORD *)(a1 + 68) == 39 )
  {
    byte_1400AA12C = 1;
    sub_140019B90(&stru_1400912D8);
  }
  else if ( !*(_DWORD *)(a1 + 68) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xB5u, (__int64)&unk_14008AE40);
    }
    sub_140037BE4(*(RTL_SRWLOCK **)(v2 + 24), 0);
  }
  return sub_140007FB8(0);
}
