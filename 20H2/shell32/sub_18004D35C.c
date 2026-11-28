/*
 * XREFs of sub_18004D35C @ 0x18004D35C
 * Callers:
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18004D35C(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned int v4; // ebp
  __int64 v5; // rdi
  int v6; // eax
  int v8; // eax

  v3 = a2;
  v4 = -2147319765;
  v5 = sub_1800A6310(*(_QWORD *)(a1 + 56), a2);
  if ( v5 )
  {
    v4 = 0;
    if ( *(_DWORD *)(a1 + 32) )
    {
      v8 = *(_DWORD *)(a1 + 64);
      if ( v3 >= v8 )
      {
        if ( v3 == v8 )
        {
          *(_DWORD *)(a1 + 64) = 0;
          *(_DWORD *)(a1 + 32) = 0;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 64) = v8 - 1;
      }
    }
    v6 = *(_DWORD *)(a1 + 68);
    if ( v6 > 0 )
      *(_DWORD *)(a1 + 68) = v6 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 32), 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*(LPVOID *)(v5 + 8));
      CoTaskMemFree(*(LPVOID *)(v5 + 16));
      sub_180111ECC((LPVOID)v5);
    }
  }
  return v4;
}
