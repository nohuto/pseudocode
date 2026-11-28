/*
 * XREFs of sub_140053610 @ 0x140053610
 * Callers:
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 * Callees:
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140053610(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rcx

  v3 = sub_14005579C(a1, L"SlideToShutDown.exe", a3, a2);
  v4 = v3;
  if ( !v3 )
    goto LABEL_6;
  v5 = off_1400A5178;
  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 )
    return v4;
  if ( (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 95LL, &unk_14008AE30, v3);
LABEL_6:
    v5 = off_1400A5178;
  }
  if ( v5 != &off_1400A5178 && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    sub_140055C28(v5[2], 96LL, &unk_14008AE30, v4);
  return v4;
}
