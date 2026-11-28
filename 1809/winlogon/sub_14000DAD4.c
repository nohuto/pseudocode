/*
 * XREFs of sub_14000DAD4 @ 0x14000DAD4
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_14007430C @ 0x14007430C (sub_14007430C.c)
 *     sub_140076100 @ 0x140076100 (sub_140076100.c)
 * Callees:
 *     sub_14000DBD0 @ 0x14000DBD0 (sub_14000DBD0.c)
 *     sub_14000F7BC @ 0x14000F7BC (sub_14000F7BC.c)
 *     sub_140030058 @ 0x140030058 (sub_140030058.c)
 *     sub_140033A3C @ 0x140033A3C (sub_140033A3C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000DAD4(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // edx
  __int64 v7; // r8
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_14000F7BC();
  if ( v2 - 1 <= 2 )
    v2 = 4;
  if ( !dword_1400AA890 )
  {
    if ( dword_1400AA894 )
    {
LABEL_18:
      v4 = 0;
      goto LABEL_16;
    }
    EnterCriticalSection(&CriticalSection);
    if ( !dword_1400AA890 && !dword_1400AA894 )
    {
      v3 = sub_140030058();
      if ( v3 < 0 )
      {
        dword_1400AA894 = 1;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_140095698, (unsigned int)v3);
        }
      }
      else
      {
        dword_1400AA890 = 1;
      }
    }
    LeaveCriticalSection(&CriticalSection);
  }
  if ( dword_1400AA894 )
    goto LABEL_18;
  v8 = 0;
  v9 = 0LL;
  if ( (int)sub_14000DBD0(a1 == 0, a1, 4, (unsigned int)&v8, (__int64)&v9) >= 0 && v8 )
  {
    v4 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = v6;
      if ( *(_DWORD *)(32LL * v6 + v9) == 6 )
        break;
      if ( ++v6 >= v8 )
        goto LABEL_29;
    }
    v7 = 32LL * v6;
    v4 = 999;
    if ( *(_DWORD *)(v7 + v9 + 16) < 0x3E7u )
      v4 = *(_DWORD *)(v7 + v9 + 16);
LABEL_29:
    sub_140033A3C(v8, v9, v7);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 - 1 <= 2 )
    v4 = 4;
LABEL_16:
  if ( !v2 )
    return v4;
  if ( v4 )
  {
    if ( v2 >= v4 )
      return v4;
  }
  return v2;
}
