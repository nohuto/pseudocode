/*
 * XREFs of sub_1800CEF70 @ 0x1800CEF70
 * Callers:
 *     sub_1800CEECC @ 0x1800CEECC (sub_1800CEECC.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     sub_1800CF090 @ 0x1800CF090 (sub_1800CF090.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800CEF70(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v8; // ebx
  __int64 v9; // r8
  LPCITEMIDLIST pidl2; // [rsp+20h] [rbp-298h] BYREF
  _DWORD v12[148]; // [rsp+30h] [rbp-288h] BYREF

  *(_DWORD *)(a1 + 120) = a4;
  *(_DWORD *)(a1 + 116) = a3;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 104) = a5;
  v8 = SHGetSpecialFolderLocation_0(0LL, a4 | 0x4000, (LPITEMIDLIST *)(a1 + 88));
  if ( v8 >= 0 )
  {
    memset(&v12[1], 0, 0x24CuLL);
    v12[0] = 16;
    SHGetSpecialFolderPathW_0(0LL, (LPWSTR)&v12[11], a3 | 0x4000, 0);
    v8 = sub_1800BABF0((PCWSTR)&v12[11], (__int64)v12, v9, (LPITEMIDLIST *)&pidl2);
    if ( v8 >= 0 )
    {
      if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 88), pidl2) )
        v8 = -2147467259;
      else
        v8 = sub_1800CF090(a1, a2, pidl2, 1LL);
      CoTaskMemFree((LPVOID)pidl2);
    }
  }
  return (unsigned int)v8;
}
