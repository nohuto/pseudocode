/*
 * XREFs of sub_1400533E8 @ 0x1400533E8
 * Callers:
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 * Callees:
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_1400533E8(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v5; // r9
  const wchar_t *v6; // rdx
  _QWORD *v7; // rcx

  v3 = 87;
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 120LL);
  switch ( v4 )
  {
    case -3:
      v5 = a2;
      v6 = L"DisplaySwitch.exe";
      break;
    case -4:
      v5 = a2;
      v6 = L"DisplaySwitch.exe 0";
      break;
    case -5:
      v5 = a2;
      v6 = L"DisplaySwitch.exe 5";
      break;
    default:
      goto LABEL_8;
  }
  v3 = sub_14005579C(a1, v6, a3, v5);
  if ( !v3 )
  {
LABEL_12:
    v7 = off_1400A5178;
    goto LABEL_13;
  }
LABEL_8:
  v7 = off_1400A5178;
  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 )
    return v3;
  if ( (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 93LL, &unk_14008AE30, v3, v4);
    goto LABEL_12;
  }
LABEL_13:
  if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    sub_140055C28(v7[2], 94LL, &unk_14008AE30, v3);
  return v3;
}
