/*
 * XREFs of sub_180508DD4 @ 0x180508DD4
 * Callers:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_2 @ 0x180508FB0 (--_G__ExceptionPtr@@QEAAPEAXI@Z_2.c)
 * Callees:
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_180508DD4(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  __int64 v4; // rax

  *(_QWORD *)a1 = off_1805CF028;
  *(_QWORD *)(a1 + 8) = off_1805B5F68;
  *(_QWORD *)(a1 + 16) = off_1805B5EA0;
  *(_QWORD *)(a1 + 24) = off_1805B5EC0;
  *(_QWORD *)(a1 + 32) = off_1805B5E80;
  v2 = 0;
  v3 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 88) )
  {
    v4 = 0LL;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*v3 + 8 * v4));
      v4 = ++v2;
    }
    while ( (unsigned __int64)v2 < *(_QWORD *)(a1 + 88) );
  }
  sub_18008C5E8((__int64)v3);
  if ( *(_QWORD *)(a1 + 128) )
    sub_1800B6DA8((_QWORD *)(a1 + 128), 0LL);
  sub_1800E2310((__int64 *)(a1 + 136));
  sub_1800888BC((__int64 *)(a1 + 128));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_18008C5E8((__int64)v3);
  return sub_18003FE70(a1);
}
