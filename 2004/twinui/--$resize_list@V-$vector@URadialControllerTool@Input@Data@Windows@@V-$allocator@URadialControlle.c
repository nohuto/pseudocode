/*
 * XREFs of ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x18025747C
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180252AFC (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialC.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180259740 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1802616A4 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x180263A24 (-erase@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(_QWORD *a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v4; // [rsp+30h] [rbp-59h] BYREF
  __int64 v5; // [rsp+38h] [rbp-51h]
  int v6; // [rsp+40h] [rbp-49h] BYREF
  __int16 v7; // [rsp+48h] [rbp-41h]
  __int64 v8; // [rsp+58h] [rbp-31h]
  __int64 v9; // [rsp+60h] [rbp-29h]
  __int16 v10; // [rsp+68h] [rbp-21h]
  __int64 v11; // [rsp+78h] [rbp-11h]
  __int64 v12; // [rsp+80h] [rbp-9h]
  __int64 v13; // [rsp+88h] [rbp-1h]
  __int128 v14; // [rsp+90h] [rbp+7h]
  __int128 v15; // [rsp+A0h] [rbp+17h]
  __int128 v16; // [rsp+B0h] [rbp+27h]
  __int128 v17; // [rsp+C0h] [rbp+37h]

  v5 = -2LL;
  v6 = 256;
  v9 = 7LL;
  v8 = 0LL;
  v7 = 0;
  v12 = 7LL;
  v11 = 0LL;
  v10 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v3 = a1[1] - *a1;
  if ( a2 >= (unsigned __int64)(v3 / 144) )
  {
    if ( a2 > (unsigned __int64)(v3 / 144) )
      std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        (int)a1,
        (int)&v4,
        a1[1],
        a2 - v3 / 144,
        (struct Windows::Data::Input::RadialControllerTool *)&v6);
  }
  else
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::erase(a1, &v4, *a1 + 144LL * a2, a1[1]);
  }
  Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)&v6);
}
