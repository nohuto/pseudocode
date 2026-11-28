/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F0B78
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x1801F0EC8 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     ??$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1801EFE8C (--$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x1801F4F7C (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::operator=(__int64 a1, char **a2)
{
  char *v4; // rcx
  __int64 v5; // rdx
  char *v6; // rax
  unsigned __int64 v7; // r9
  char *v8; // rdi
  size_t v9; // rbx
  size_t v11; // rbx

  if ( (char **)a1 != a2 )
  {
    v4 = *a2;
    v5 = (__int64)a2[1];
    if ( v4 == (char *)v5 )
    {
      v6 = *(char **)a1;
LABEL_8:
      *(_QWORD *)(a1 + 8) = v6;
      return a1;
    }
    v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    if ( v5 - (__int64)v4 <= v7 )
    {
      std::_Copy_impl<unsigned char *,unsigned char *>(v4, v5, *(void **)a1);
      v6 = (char *)(*(_QWORD *)a1 + a2[1] - *a2);
      goto LABEL_8;
    }
    if ( (unsigned __int64)(v5 - (_QWORD)v4) <= *(_QWORD *)(a1 + 16) - *(_QWORD *)a1 )
    {
      v8 = &v4[v7];
      std::_Copy_impl<unsigned char *,unsigned char *>(v4, (__int64)&v4[v7], *(void **)a1);
      v9 = a2[1] - v8;
      v6 = (char *)memmove(*(void **)(a1 + 8), v8, v9) + v9;
      goto LABEL_8;
    }
    if ( *(_QWORD *)a1 )
    {
      operator delete(*(void **)a1);
      v5 = (__int64)a2[1];
      v4 = *a2;
    }
    if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a1, v5 - (_QWORD)v4) )
    {
      try
      {
        v11 = a2[1] - *a2;
        *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)a1, *a2, v11) + v11;
      }
      catch ( ... )
      {
        std::vector<HWND__ *>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
