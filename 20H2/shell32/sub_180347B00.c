/*
 * XREFs of sub_180347B00 @ 0x180347B00
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18034C950 @ 0x18034C950 (sub_18034C950.c)
 */

__int64 __fastcall sub_180347B00(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  _WORD *v9; // rax
  _WORD *v10; // rcx
  __int64 v11; // rax
  _WORD *v12; // rdx
  __int64 i; // r9
  __int16 v14; // r10
  __int64 v15; // rdi
  __int64 v16; // rcx

  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHCORE_190(&unk_1806019D0) == 2 )
  {
    v8 = 0;
    *a4 = 0LL;
    if ( is_mul_ok(0xAuLL, 2uLL) )
    {
      v9 = CoTaskMemAlloc(0x14uLL);
      *a4 = v9;
      v10 = v9;
      if ( v9 )
      {
        v11 = 10LL;
        v12 = v10;
        for ( i = 0LL; --v11; ++i )
        {
          v14 = *(_WORD *)((char *)v12 + (char *)L"MSAutoRun" - (char *)v10);
          if ( !v14 )
            break;
          *v12++ = v14;
        }
        *v12 = 0;
        v15 = 10 - i;
        if ( (unsigned __int64)(10 - i) > 1 && (unsigned __int64)(2 * v15) > 2 )
          memset(&v10[i + 1], 0, 2 * v15 - 2);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    v16 = *(int *)(a1 + 12);
    if ( !a3 )
      a3 = *((_QWORD *)&unk_1805D5D50 + 5 * v16 + 3);
    return (unsigned int)sub_18034C950(a2, *((_QWORD *)&unk_1805D5D50 + 5 * v16 + 2), a3, a4);
  }
  return v8;
}
