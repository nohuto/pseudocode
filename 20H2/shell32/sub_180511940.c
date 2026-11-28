/*
 * XREFs of sub_180511940 @ 0x180511940
 * Callers:
 *     sub_1801FD768 @ 0x1801FD768 (sub_1801FD768.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_180511308 @ 0x180511308 (sub_180511308.c)
 *     sub_1805115C4 @ 0x1805115C4 (sub_1805115C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180511940(IUnknown *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v7; // ebx
  void *v8; // rcx
  LPVOID lpMem; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  lpMem = 0LL;
  if ( sub_1800E0648(&lpMem, a2 + 1) )
  {
    v7 = sub_1805115C4(a1, 0LL, a2, (__int64 *)&lpMem, (LPITEMIDLIST)&pv);
    if ( v7 >= 0 )
    {
      v7 = sub_180511308(pv, 0LL, (int **)&lpMem, a4);
      CoTaskMemFree(pv);
    }
    v8 = lpMem;
    if ( lpMem )
    {
      sub_1800A7830(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
      v8 = 0LL;
    }
  }
  else
  {
    v7 = -2147024882;
    v8 = lpMem;
  }
  if ( v8 )
  {
    sub_1800A7830(v8, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v7;
}
