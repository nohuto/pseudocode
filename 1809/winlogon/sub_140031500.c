/*
 * XREFs of sub_140031500 @ 0x140031500
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140013174 @ 0x140013174 (sub_140013174.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14005E08C @ 0x14005E08C (sub_14005E08C.c)
 */

__int64 __fastcall sub_140031500(__int64 a1)
{
  const WCHAR *v2; // rdi
  int v3; // ebx
  __int64 v5; // rcx

  v2 = *(const WCHAR **)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL) + 88LL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 63LL, &unk_14008B0A0);
  }
  v3 = sub_140012918(a1, 0);
  if ( sub_140013174(v2) )
  {
    if ( v3 > 0 )
      v5 = (unsigned __int16)v3 | 0x80070000;
    else
      v5 = (unsigned int)v3;
    sub_14005E08C(v5);
  }
  return (unsigned int)v3;
}
