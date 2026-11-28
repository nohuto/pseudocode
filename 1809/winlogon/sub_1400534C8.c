/*
 * XREFs of sub_1400534C8 @ 0x1400534C8
 * Callers:
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 * Callees:
 *     sub_140055468 @ 0x140055468 (sub_140055468.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400534C8(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v4 = sub_140055468(0LL, *(unsigned int *)(*(_QWORD *)(a1 + 16) + 88LL), 131097LL, &hKey);
  v6 = v4;
  if ( !v4 )
  {
    v4 = sub_14005579C(a1, L"atbroker.exe", v5, a2);
    v6 = v4;
    if ( v4 )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 104LL;
LABEL_7:
        sub_140055C28(v7[2], v8, &unk_14008AE30, v4);
LABEL_14:
        v7 = off_1400A5178;
        goto LABEL_15;
      }
      goto LABEL_15;
    }
LABEL_13:
    v6 = 0;
    goto LABEL_14;
  }
  if ( v4 == 2 )
    goto LABEL_13;
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v8 = 105LL;
    goto LABEL_7;
  }
LABEL_15:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = off_1400A5178;
  }
  if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    sub_140055C28(v7[2], 106LL, &unk_14008AE30, v6);
  return v6;
}
