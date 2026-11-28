/*
 * XREFs of sub_140058654 @ 0x140058654
 * Callers:
 *     sub_140057D00 @ 0x140057D00 (sub_140057D00.c)
 *     sub_1400583A0 @ 0x1400583A0 (sub_1400583A0.c)
 *     sub_140058600 @ 0x140058600 (sub_140058600.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 *     sub_14006FF38 @ 0x14006FF38 (sub_14006FF38.c)
 *     sub_14006FF94 @ 0x14006FF94 (sub_14006FF94.c)
 */

int __fastcall sub_140058654(__int64 a1)
{
  __int64 v1; // rbx
  DWORD v3; // edx
  int result; // eax
  DWORD LastError; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    if ( !v1 )
    {
      sub_14006FF94(a1, &v6);
      v1 = v6;
      if ( !v6 )
        goto LABEL_12;
    }
    if ( *(_DWORD *)(a1 + 68) == 19 )
      sub_14006FF38(a1, 0LL);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140059988(*((_QWORD *)off_1400A5178 + 2), 39LL, &unk_1400918B0, v1);
    }
    sub_14005A328(v1, 0LL);
    if ( v1 )
      v3 = -1;
    else
LABEL_12:
      v3 = 2000;
    result = WaitForSingleObject(*(HANDLE *)(a1 + 32), v3);
    if ( result == -1 )
      break;
    if ( result != 258 )
      goto LABEL_20;
  }
  result = (int)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    LastError = GetLastError();
    result = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x28u, (__int64)&unk_1400918B0, LastError);
  }
LABEL_20:
  if ( v1 )
    return sub_1400599C4(&v6, 0LL);
  return result;
}
