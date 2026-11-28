/*
 * XREFs of sub_1803B9D70 @ 0x1803B9D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803B91E8 @ 0x1803B91E8 (sub_1803B91E8.c)
 *     sub_1803B9B00 @ 0x1803B9B00 (sub_1803B9B00.c)
 *     sub_1803BA110 @ 0x1803BA110 (sub_1803BA110.c)
 */

__int64 __fastcall sub_1803B9D70(__int64 a1, __int64 a2, int a3, void **a4)
{
  LPVOID v8; // rax
  void *v9; // rdi
  int v10; // ebx

  *a4 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v8 = sub_1801119B0(0xA0uLL);
    if ( v8 )
      v9 = (void *)sub_1803B91E8((__int64)v8, a1 - 16, a2, a3);
    else
      v9 = 0LL;
    if ( v9 )
    {
      v10 = sub_1803B9B00((__int64)v9, *(IUnknown **)(a1 + 40), *(HKEY *)(a1 + 24));
      if ( v10 >= 0 )
        v10 = QISearch(v9, &stru_1805AE3D0, &stru_18060F8D8, a4);
      sub_1803BA110(v9);
    }
    else
    {
      return (unsigned int)-2147287032;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v10;
}
