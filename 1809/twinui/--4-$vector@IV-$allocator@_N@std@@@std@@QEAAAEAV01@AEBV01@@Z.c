/*
 * XREFs of ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180271D74
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180271FBC (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180272000 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x180274D50 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x18027DF3C (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803F9D50 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1803FEB44 (-_Do_rep0@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x180277DFC (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::operator=(__int64 a1, const void **a2)
{
  char *v4; // r9
  char *v5; // rdx
  void *v6; // rcx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  char *v10; // rdi
  size_t v11; // rbx
  size_t v12; // rbx

  if ( (const void **)a1 != a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    v6 = *(void **)a1;
    if ( v4 == v5 )
    {
LABEL_5:
      *(_QWORD *)(a1 + 8) = v6;
      return a1;
    }
    v7 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v6) >> 2;
    v8 = (v5 - v4) >> 2;
    if ( v8 <= v7 )
    {
      memmove_0(v6, v4, 4 * v8);
      v6 = (void *)(*(_QWORD *)a1 + 4 * (((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2));
      goto LABEL_5;
    }
    if ( v8 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 2 )
    {
      if ( v6 )
      {
        operator delete(v6);
        v5 = (char *)a2[1];
        v4 = (char *)*a2;
      }
      if ( (unsigned __int8)std::vector<unsigned int>::_Buy(a1, (v5 - v4) >> 2) )
      {
        v12 = ((_BYTE *)a2[1] - (_BYTE *)*a2) & 0xFFFFFFFFFFFFFFFCuLL;
        *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)a1, *a2, v12) + v12;
      }
    }
    else
    {
      v10 = &v4[4 * v7];
      memmove_0(v6, v4, 4 * v7);
      v11 = ((_BYTE *)a2[1] - v10) & 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), v10, v11) + v11;
    }
  }
  return a1;
}
