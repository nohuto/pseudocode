/*
 * XREFs of sub_180511840 @ 0x180511840
 * Callers:
 *     sub_180511CA4 @ 0x180511CA4 (sub_180511CA4.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_180511308 @ 0x180511308 (sub_180511308.c)
 *     sub_1805115C4 @ 0x1805115C4 (sub_1805115C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180511840(char *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v8; // ebx
  void *v9; // rcx
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp+20h] BYREF

  pv[1] = (LPVOID)-2LL;
  *a4 = 0LL;
  lpMem = 0LL;
  if ( sub_1800E0648(&lpMem, a2 + 1) )
  {
    v8 = sub_1805115C4(0LL, a1, a2, (__int64 *)&lpMem, (LPITEMIDLIST)pv);
    if ( v8 >= 0 )
    {
      v8 = sub_180511308(pv[0], a3, (int **)&lpMem, a4);
      CoTaskMemFree(pv[0]);
    }
    v9 = lpMem;
    if ( lpMem )
    {
      sub_1800A7830(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
      v9 = 0LL;
    }
  }
  else
  {
    v8 = -2147024882;
    v9 = lpMem;
  }
  if ( v9 )
  {
    sub_1800A7830(v9, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v8;
}
