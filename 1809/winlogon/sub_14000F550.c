/*
 * XREFs of sub_14000F550 @ 0x14000F550
 * Callers:
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 */

__int64 __fastcall sub_14000F550(HKEY hKey, LPCWSTR lpValueName, void **a3, DWORD *a4)
{
  void *lpData; // rbx
  HANDLE ProcessHeap; // rax
  DWORD v10; // eax
  unsigned __int32 Value; // ebx
  DWORD v12; // ebx
  HANDLE v13; // rax
  void *v14; // rbx
  HANDLE v15; // rax

  lpData = *a3;
  if ( *a3 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapSize(ProcessHeap, 0, lpData);
    if ( v10 == -1 )
    {
      *a3 = 0LL;
      lpData = 0LL;
    }
    else
    {
      if ( v10 < *a4 )
      {
        v14 = *a3;
        if ( *a3 )
        {
          v15 = GetProcessHeap();
          HeapFree(v15, 0, v14);
          *a3 = 0LL;
        }
      }
      lpData = *a3;
    }
  }
  if ( lpData || (v12 = *a4, v13 = GetProcessHeap(), lpData = HeapAlloc(v13, 8u, v12), (*a3 = lpData) != 0LL) )
  {
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, (LPBYTE)lpData, a4);
    if ( Value )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 91LL, &unk_14008B728, *a4);
      }
    }
    else if ( *a4 < 2 || *((_WORD *)*a3 + ((unsigned __int64)*a4 >> 1) - 1) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 90LL, &unk_14008B728, lpValueName);
      }
      return 1610;
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 89LL, &unk_14008B728, *a4);
    }
    return 14;
  }
  return Value;
}
