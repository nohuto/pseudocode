/*
 * XREFs of sub_18002BFF0 @ 0x18002BFF0
 * Callers:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 * Callees:
 *     sub_18002C0F0 @ 0x18002C0F0 (sub_18002C0F0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18002BFF0(PROPVARIANT *pvarSrc, __int64 a2, const IID *a3, void **a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = sub_1801119B0(64LL, &unk_1806D9678);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 8) = 1;
    *(_QWORD *)v8 = &off_1805A0240;
    *(_OWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 32) = 0LL;
    *(_OWORD *)(v8 + 40) = *(_OWORD *)&xmmword_1805F61D8;
    *(_DWORD *)(v8 + 56) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = PropVariantCopy((PROPVARIANT *)(v9 + 16), pvarSrc);
    if ( v10 >= 0 )
    {
      *(_OWORD *)(v9 + 40) = *(_OWORD *)a2;
      *(_DWORD *)(v9 + 56) = *(_DWORD *)(a2 + 16);
      v10 = QISearch((void *)v9, &stru_1805A0210, a3, a4);
    }
    sub_18002C0F0((LPVOID)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
