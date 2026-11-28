/*
 * XREFs of sub_1805302A0 @ 0x1805302A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18052F3F0 @ 0x18052F3F0 (sub_18052F3F0.c)
 *     sub_18052FC20 @ 0x18052FC20 (sub_18052FC20.c)
 *     sub_180530394 @ 0x180530394 (sub_180530394.c)
 */

__int64 __fastcall sub_1805302A0(__int64 a1, void **a2)
{
  HRESULT v5; // ebx
  LPVOID v6; // rax
  void *v7; // rdi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = sub_180530394();
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v6 = sub_1801119B0(0x20uLL);
    if ( v6 )
      v7 = (void *)sub_18052F3F0((__int64)v6, a1);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805AF720, &iid, a2);
      sub_18052FC20((volatile signed __int32 *)v7);
    }
  }
  return (unsigned int)v5;
}
