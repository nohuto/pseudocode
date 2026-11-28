/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1801AB6B0
 * Callers:
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801A1B1C (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801A5200 (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 * Callees:
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18003DA70 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x18004A5A0 (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18004AEB8 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18004AF74 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?uncaught_exception@std@@YA_NXZ @ 0x180239CCC (-uncaught_exception@std@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::basic_ostream<unsigned short>::operator<<(__int64 *a1)
{
  __int64 *v1; // rsi
  int v2; // edi
  __int64 v3; // rbx
  struct std::_Facet_base *v4; // r15
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 v6; // rax
  char *v7; // r9
  int v8; // edx
  __int64 v9; // rcx
  char *v11; // rdx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // [rsp+48h] [rbp-60h] BYREF
  char v15; // [rsp+50h] [rbp-58h]
  char v16; // [rsp+60h] [rbp-48h] BYREF
  __int64 v17; // [rsp+68h] [rbp-40h]
  char v18[56]; // [rsp+70h] [rbp-38h] BYREF
  int v20; // [rsp+C0h] [rbp+18h]
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v14, a1);
  if ( v15 )
  {
    v3 = **(_QWORD **)((char *)v1 + *(int *)(*v1 + 4) + 64);
    v21 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v4 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(&v21);
    if ( v3 )
    {
      v5 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      if ( v5 )
        (**v5)(v5, 1LL);
    }
    try
    {
      v6 = *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 72);
      v16 = 0;
      v17 = v6;
      (*(void (__fastcall **)(struct std::_Facet_base *, char *, char *))(*(_QWORD *)v4 + 72LL))(v4, v18, &v16);
      if ( v18[0] )
        v2 = 4;
      v20 = v2;
    }
    catch ( ... )
    {
      v11 = (char *)a1 + *(int *)(*a1 + 4);
      v12 = *((_DWORD *)v11 + 4) | 4;
      v13 = v12 & 0x17;
      *((_DWORD *)v11 + 4) = v13;
      if ( (v13 & *((_DWORD *)v11 + 5)) != 0 )
        throw;
      v1 = a1;
      v2 = v20;
    }
  }
  v7 = (char *)v1 + *(int *)(*v1 + 4);
  if ( v2 )
  {
    v8 = v2 | *((_DWORD *)v7 + 4);
    if ( !*((_QWORD *)v7 + 9) )
      LOBYTE(v8) = v8 | 4;
    std::ios_base::clear((std::ios_base *)((char *)v1 + *(int *)(*v1 + 4)), v8, 0);
  }
  if ( !std::uncaught_exception() )
    std::basic_ostream<unsigned short>::_Osfx(v14);
  v9 = *(_QWORD *)(*(int *)(*(_QWORD *)v14 + 4LL) + v14 + 72);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v1;
}
