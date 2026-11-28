/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180200BA4
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180200D8C (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180200DCC (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1802035DC (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x18020CA38 (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x1801FC368 (--$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x180206138 (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<int>::operator=(__int64 a1, char **a2)
{
  char *v4; // r9
  __int64 v5; // rdx
  void *v6; // rcx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  char *v10; // rdi
  size_t v11; // rbx
  size_t v12; // rbx

  if ( (char **)a1 != a2 )
  {
    v4 = *a2;
    v5 = (__int64)a2[1];
    v6 = *(void **)a1;
    if ( v4 == (char *)v5 )
    {
LABEL_5:
      *(_QWORD *)(a1 + 8) = v6;
      return a1;
    }
    v7 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v6) >> 2;
    v8 = (v5 - (__int64)v4) >> 2;
    if ( v8 <= v7 )
    {
      std::_Copy_impl<unsigned int *,unsigned int *>(v4, v5, v6);
      v6 = (void *)(*(_QWORD *)a1 + 4 * ((a2[1] - *a2) >> 2));
      goto LABEL_5;
    }
    if ( v8 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 2 )
    {
      if ( v6 )
      {
        operator delete(v6);
        v5 = (__int64)a2[1];
        v4 = *a2;
      }
      if ( (unsigned __int8)std::vector<unsigned int>::_Buy(a1, (v5 - (__int64)v4) >> 2) )
      {
        try
        {
          v12 = (a2[1] - *a2) & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)a1, *a2, v12) + v12;
        }
        catch ( ... )
        {
          std::vector<HWND__ *>::_Tidy(a1);
          throw;
        }
      }
    }
    else
    {
      v10 = &v4[4 * v7];
      std::_Copy_impl<unsigned int *,unsigned int *>(v4, (__int64)v10, v6);
      v11 = (a2[1] - v10) & 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)(a1 + 8), v10, v11) + v11;
    }
  }
  return a1;
}
