/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028DFB0
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028E1B4 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028E1F8 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x180290B94 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x180299B9C (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x1802937CC (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

void **__fastcall std::vector<int>::operator=(void **a1, const void **a2)
{
  char *v4; // rcx
  char *v5; // rdx
  char *v6; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  char *v10; // rdi
  size_t v11; // rbx
  size_t v12; // rbx

  if ( a1 != (void **)a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    if ( v4 == v5 )
    {
      v6 = (char *)*a1;
LABEL_9:
      a1[1] = v6;
      return a1;
    }
    v7 = (v5 - v4) >> 2;
    v8 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
    if ( v7 > v8 )
    {
      if ( v7 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
      {
        v10 = &v4[4 * v8];
        memmove_0(*a1, v4, 4 * v8);
        v11 = ((_BYTE *)a2[1] - v10) & 0xFFFFFFFFFFFFFFFCuLL;
        v6 = (char *)memmove_0(a1[1], v10, v11) + v11;
        goto LABEL_9;
      }
      if ( *a1 )
      {
        operator delete(*a1);
        v5 = (char *)a2[1];
        v4 = (char *)*a2;
      }
      if ( (unsigned __int8)std::vector<unsigned int>::_Buy(a1, (v5 - v4) >> 2) )
      {
        v12 = ((_BYTE *)a2[1] - (_BYTE *)*a2) & 0xFFFFFFFFFFFFFFFCuLL;
        a1[1] = (char *)memmove_0(*a1, *a2, v12) + v12;
      }
    }
    else
    {
      memmove_0(*a1, v4, 4 * v7);
      a1[1] = (char *)*a1 + 4 * (((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2);
    }
  }
  return a1;
}
