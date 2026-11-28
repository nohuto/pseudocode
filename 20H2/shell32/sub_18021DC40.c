/*
 * XREFs of sub_18021DC40 @ 0x18021DC40
 * Callers:
 *     sub_1802231C8 @ 0x1802231C8 (sub_1802231C8.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18021DC40(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  int v7; // edx
  __int64 v8; // rcx
  __int64 result; // rax

  memset((void *)(a2 + 4), 0, 0x9CuLL);
  *(_DWORD *)a2 = 160;
  v6 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 60) = 0;
  *(_QWORD *)(a2 + 4) = v6;
  *(_QWORD *)(a2 + 12) = hInstance;
  v7 = a3 != 0 ? 8 : 0;
  *(_DWORD *)(a2 + 24) = 8;
  *(_DWORD *)(a2 + 20) = v7;
  *(_DWORD *)(a2 + 20) = v7 | (*(_DWORD *)(a1 + 84) != 0 ? 512 : 1024);
  if ( *(_BYTE *)(a1 + 64) )
    v8 = *(_DWORD *)(a1 + 84) != 0 ? 28871LL : 28843LL;
  else
    v8 = 28842LL;
  *(_QWORD *)(a2 + 44) = v8;
  *(_QWORD *)(a2 + 140) = sub_180223730;
  *(_QWORD *)(a2 + 52) = &pszStart;
  result = 0LL;
  *(_QWORD *)(a2 + 148) = a1;
  return result;
}
