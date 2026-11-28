/*
 * XREFs of sub_1800756C8 @ 0x1800756C8
 * Callers:
 *     sub_18007568C @ 0x18007568C (sub_18007568C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800756C8(__int64 a1)
{
  _DWORD *v2; // rcx
  HMENU v3; // rcx
  LPVOID *v4; // rdi
  int i; // edi
  _QWORD *v7; // rsi
  void *v8; // rcx

  *(_QWORD *)a1 = off_18058FBC0;
  *(_QWORD *)(a1 + 8) = off_18058FBA0;
  *(_QWORD *)(a1 + 16) = off_18058FB70;
  *(_QWORD *)(a1 + 32) = off_18058FB50;
  *(_QWORD *)(a1 + 40) = off_18058FB30;
  v2 = *(_DWORD **)(a1 + 104);
  if ( v2 )
  {
    for ( i = 0; i < *v2; v2 = *(_DWORD **)(a1 + 104) )
    {
      v7 = (_QWORD *)sub_1800A7B40(v2, i);
      v8 = (void *)v7[68];
      if ( v8 )
        DeleteObject(v8);
      LocalFree(v7);
      ++i;
    }
    sub_1800B0EB0(v2);
  }
  sub_1800444F8((__int64 *)(a1 + 88));
  sub_1800444F8((__int64 *)(a1 + 80));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  v3 = *(HMENU *)(a1 + 56);
  if ( v3 )
    DestroyMenu(v3);
  v4 = (LPVOID *)(a1 + 72);
  if ( a1 != -72 )
  {
    if ( !*v4 )
      goto LABEL_6;
    sub_1800A7830(*v4);
    *v4 = 0LL;
  }
  if ( *v4 )
  {
    sub_1800A7830(*v4);
    *v4 = 0LL;
    sub_1800B0EB0(0LL);
    *v4 = 0LL;
  }
LABEL_6:
  *(_QWORD *)(a1 + 16) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 24));
}
