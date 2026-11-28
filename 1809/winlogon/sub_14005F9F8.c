/*
 * XREFs of sub_14005F9F8 @ 0x14005F9F8
 * Callers:
 *     sub_140060038 @ 0x140060038 (sub_140060038.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14005F9F8(HANDLE hProcess, char *a2)
{
  unsigned int v3; // edi
  void *v5; // rax
  const wchar_t *v6; // rsi
  DWORD LastError; // ebx
  __int64 v8; // rax
  const wchar_t *v9; // rbx
  wchar_t *v10; // rdx
  const wchar_t *v11; // rdx
  __int64 v12; // rbx
  size_t v13; // rbx
  LPVOID v15; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwSize; // [rsp+50h] [rbp+18h] BYREF

  dwSize = 4096;
  v3 = 0;
  *(_WORD *)a2 = 0;
  v5 = sub_140033404(0x2000uLL);
  v15 = v5;
  v6 = (const wchar_t *)v5;
  if ( v5 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, (LPWSTR)v5, &dwSize) )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v6[v8] );
      v9 = &v6[v8];
      v10 = wcsrchr(v6, 0x5Cu);
      if ( v10 || (v10 = wcschr(v6, 0x3Au)) != 0LL )
        v11 = v10 + 1;
      else
        v11 = v6;
      v12 = v9 - v11;
      dwSize = v12;
      if ( (unsigned int)(v12 + 1) <= 0x104 )
      {
        v13 = 2LL * (unsigned int)v12;
        memcpy(a2, v11, v13);
        *(_WORD *)&a2[v13] = 0;
        LastError = 0;
      }
      else
      {
        LastError = 122;
      }
    }
    else
    {
      LastError = GetLastError();
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x8Au, (__int64)&unk_14008B0A0, LastError);
      }
    }
    sub_140009138(&v15);
  }
  else
  {
    LastError = 8;
  }
  SetLastError(LastError);
  LOBYTE(v3) = LastError == 0;
  return v3;
}
