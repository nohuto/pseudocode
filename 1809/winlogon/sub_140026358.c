/*
 * XREFs of sub_140026358 @ 0x140026358
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140064540 @ 0x140064540 (sub_140064540.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_1400121F8 @ 0x1400121F8 (sub_1400121F8.c)
 */

__int64 __fastcall sub_140026358(__int64 a1, const WCHAR *a2, LPVOID *a3)
{
  HKEY v6; // rcx
  unsigned int v7; // ebx
  DWORD v8; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *lpData; // rax
  DWORD Type[9]; // [rsp+34h] [rbp-24h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  cbData = 0;
  *a3 = 0LL;
  v6 = *(HKEY *)(a1 + 128);
  if ( v6 || (v7 = sub_1400121F8(a1), (v6 = *(HKEY *)(a1 + 128)) != 0LL) )
  {
    v7 = RegQueryValueExW(v6, a2, 0LL, Type, 0LL, &cbData);
    if ( !v7 )
    {
      v8 = cbData;
      ProcessHeap = GetProcessHeap();
      lpData = (BYTE *)HeapAlloc(ProcessHeap, 8u, v8);
      *a3 = lpData;
      if ( lpData )
      {
        v7 = RegQueryValueExW(*(HKEY *)(a1 + 128), a2, 0LL, Type, lpData, &cbData);
        if ( !v7 && (Type[0] != 1 || cbData < 2 || *((_WORD *)*a3 + ((unsigned __int64)cbData >> 1) - 1)) )
          v7 = 2;
      }
      else
      {
        v7 = 14;
      }
    }
  }
  if ( v7 && *a3 )
    sub_140009138(a3);
  return v7;
}
