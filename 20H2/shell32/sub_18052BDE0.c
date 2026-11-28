/*
 * XREFs of sub_18052BDE0 @ 0x18052BDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18052B294 @ 0x18052B294 (sub_18052B294.c)
 *     sub_18052BAF0 @ 0x18052BAF0 (sub_18052BAF0.c)
 */

__int64 __fastcall sub_18052BDE0(__int64 a1, void **a2)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  LPVOID v7; // rax
  void *v8; // rdi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = -2147467259;
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
    v5 = *(_DWORD *)(v6 + 24) != 0 ? 0x80070005 : 0;
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v7 = sub_1801119B0(0x20uLL);
    if ( v7 )
      v8 = (void *)sub_18052B294((__int64)v7, a1);
    else
      v8 = 0LL;
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_1805AF720, &iid, a2);
      sub_18052BAF0((volatile signed __int32 *)v8);
    }
  }
  return (unsigned int)v5;
}
