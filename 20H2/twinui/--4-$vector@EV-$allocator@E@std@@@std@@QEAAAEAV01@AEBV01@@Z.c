/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18025AA24
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18025AF60 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x180260008 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

void **__fastcall std::vector<unsigned char>::operator=(void **a1, const void **a2)
{
  char *v4; // rcx
  char *v5; // rdx
  char *v6; // rax
  size_t v7; // r8
  unsigned __int64 v8; // r9
  char *v9; // rdi
  size_t v10; // rbx
  size_t v12; // rbx

  if ( a1 != (void **)a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    if ( v4 == v5 )
    {
      v6 = (char *)*a1;
LABEL_8:
      a1[1] = v6;
      return a1;
    }
    v7 = v5 - v4;
    v8 = (_BYTE *)a1[1] - (_BYTE *)*a1;
    if ( v5 - v4 <= v8 )
    {
      memmove_0(*a1, v4, v7);
      v6 = (char *)*a1 + (_BYTE *)a2[1] - (_BYTE *)*a2;
      goto LABEL_8;
    }
    if ( v7 <= (_BYTE *)a1[2] - (_BYTE *)*a1 )
    {
      v9 = &v4[v8];
      memmove_0(*a1, v4, (_BYTE *)a1[1] - (_BYTE *)*a1);
      v10 = (_BYTE *)a2[1] - v9;
      v6 = (char *)memmove_0(a1[1], v9, v10) + v10;
      goto LABEL_8;
    }
    if ( *a1 )
    {
      operator delete(*a1);
      v5 = (char *)a2[1];
      v4 = (char *)*a2;
    }
    if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a1, v5 - v4) )
    {
      v12 = (_BYTE *)a2[1] - (_BYTE *)*a2;
      a1[1] = (char *)memmove_0(*a1, *a2, v12) + v12;
    }
  }
  return a1;
}
