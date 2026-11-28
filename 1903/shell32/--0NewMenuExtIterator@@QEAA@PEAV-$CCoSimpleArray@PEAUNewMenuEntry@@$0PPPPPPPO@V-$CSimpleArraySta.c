/*
 * XREFs of ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x18049C3C0
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3DA4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall NewMenuExtIterator::NewMenuExtIterator(void **a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  void *v8; // rax
  _QWORD *v9; // rax
  void *v10; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    if ( a2 )
    {
      *v6 = a2;
      v6[2] = *(_QWORD *)(a2 + 8);
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *a1;
  *a1 = v7;
  if ( v8 )
    operator delete(v8);
  v9 = operator new((DirectUI *)8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    *v9 = a3;
  v10 = a1[1];
  a1[1] = v9;
  if ( v10 )
    operator delete(v10);
  return a1;
}
