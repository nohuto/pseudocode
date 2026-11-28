/*
 * XREFs of SHELL32_CreateConfirmationInterrupt_0 @ 0x1803EFEDC
 * Callers:
 *     SHELL32_CreateConfirmationInterrupt @ 0x1802A9DB0 (SHELL32_CreateConfirmationInterrupt.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803EB400 @ 0x1803EB400 (sub_1803EB400.c)
 *     sub_1803EE160 @ 0x1803EE160 (sub_1803EE160.c)
 */

__int64 __fastcall SHELL32_CreateConfirmationInterrupt_0(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = sub_1801119B0(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_DWORD *)v6 + 13) = 0;
    *((_DWORD *)v6 + 14) = 0;
    *v6 = off_1805C4140;
    v6[1] = off_1805C4120;
    *((_DWORD *)v6 + 9) = 8;
    *((_DWORD *)v6 + 10) = 8;
    *((_DWORD *)v6 + 4) = 1;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
    v6[11] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1803EE160((__int64)v7, a1);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805AE650, a2, a3);
    sub_1803EB400((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
