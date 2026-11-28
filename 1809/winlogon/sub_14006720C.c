/*
 * XREFs of sub_14006720C @ 0x14006720C
 * Callers:
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140036EE4 @ 0x140036EE4 (sub_140036EE4.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 */

__int64 __fastcall sub_14006720C(__int64 a1, __int64 a2)
{
  const char *v4; // rsi
  unsigned int v5; // edi
  unsigned __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // r12
  char *v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  char *v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v17 = 0LL;
  FilePart = 0LL;
  v5 = *(_DWORD *)(a2 + 4);
  if ( v5 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * v7) );
    v8 = v7 + 1;
    v9 = 2 * v8;
    v10 = (char *)sub_140033404(2 * v8);
    v4 = v10;
    v17 = v10;
    if ( !v10 )
      goto LABEL_5;
    sub_14002B870(v10, v8, *(_QWORD *)(a2 + 8));
    if ( sub_140036EE4((_DWORD **)&off_140082600) )
    {
      v11 = v8 - 1;
      do
        ++v6;
      while ( aS_2[v6] );
      if ( v11 < v6 || wcsicmp((const wchar_t *)&v4[2 * (v11 - v6)], L" /s") )
      {
LABEL_5:
        v5 = 0;
        goto LABEL_24;
      }
      *(_WORD *)&v4[v9 - 2 + -2 * v6] = 0;
    }
    else
    {
      *(_WORD *)&v4[v9 - 2 + -2 * lstrlenW((LPCWSTR)L" /s")] = 0;
    }
    v12 = *(_QWORD *)(a1 + 24);
    if ( v12 )
    {
      v13 = sub_14006CE54(v12, 0LL);
      if ( v13 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_14008B158, v13);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, (LPCWSTR)v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        GetLastError();
        sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_14008B158, v4);
      }
    }
  }
LABEL_24:
  if ( *(_QWORD *)(a1 + 24) )
    sub_140019BDC();
  if ( v4 )
    sub_140009138((LPVOID *)&v17);
  return v5;
}
