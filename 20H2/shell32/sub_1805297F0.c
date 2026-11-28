/*
 * XREFs of sub_1805297F0 @ 0x1805297F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180529154 @ 0x180529154 (sub_180529154.c)
 *     sub_18052A410 @ 0x18052A410 (sub_18052A410.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805297F0(__int64 a1, void **a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rax
  void *v6; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x28uLL);
  if ( v5 )
    v6 = (void *)sub_180529154((__int64)v5, *(_QWORD *)(a1 + 32));
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805AF660, &stru_180610570, a2);
    sub_18052A410(v6);
    if ( v4 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 16) )
        return (unsigned int)sub_18052F34C(a2);
    }
  }
  return (unsigned int)v4;
}
