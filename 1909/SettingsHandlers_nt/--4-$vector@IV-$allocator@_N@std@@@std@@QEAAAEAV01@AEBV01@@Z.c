/*
 * XREFs of ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012D5AC
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012D534 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180130348 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180131348 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D2DBC (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D2E50 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019D54 (memmove_0.c)
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IEAA_N_K@Z @ 0x18012F384 (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IEAA_N_K@Z.c)
 */

void **__fastcall std::vector<unsigned int>::operator=(void **a1, const void **a2)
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
      if ( (unsigned __int8)std::vector<int>::_Buy(a1, (v5 - v4) >> 2) )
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
