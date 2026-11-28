/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1800304C4
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18001C9E4 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 * Callees:
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180037840 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x1800441F0 (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180044B08 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180044BC4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?uncaught_exception@std@@YA_NXZ @ 0x18023844C (-uncaught_exception@std@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // r15
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 v6; // rax
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // [rsp+48h] [rbp-60h] BYREF
  char v15; // [rsp+50h] [rbp-58h]
  char v16; // [rsp+60h] [rbp-48h] BYREF
  __int64 v17; // [rsp+68h] [rbp-40h]
  _BYTE v18[56]; // [rsp+70h] [rbp-38h] BYREF
  int v20; // [rsp+C0h] [rbp+18h]
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(&v14, a1);
  if ( v15 )
  {
    v3 = **(_QWORD **)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 64);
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
      v6 = *(_QWORD *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL) + 72);
      v16 = 0;
      v17 = v6;
      (*(void (__fastcall **)(__int64, _BYTE *, char *))(*(_QWORD *)v4 + 72LL))(v4, v18, &v16);
      if ( v18[0] )
        v2 = 4;
      v20 = v2;
    }
    catch ( ... )
    {
      v11 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v12 = *(_DWORD *)(v11 + 16) | 4;
      v13 = v12 & 0x17;
      *(_DWORD *)(v11 + 16) = v13;
      if ( (v13 & *(_DWORD *)(v11 + 20)) != 0 )
        throw;
      v1 = a1;
      v2 = v20;
    }
  }
  v7 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
  if ( v2 )
  {
    v8 = v2 | *(_DWORD *)(v7 + 16);
    if ( !*(_QWORD *)(v7 + 72) )
      v8 = v2 | *(_DWORD *)(v7 + 16) | 4;
    std::ios_base::clear((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL)), v8, 0);
  }
  if ( !std::uncaught_exception() )
    std::basic_ostream<unsigned short>::_Osfx(v14);
  v9 = *(_QWORD *)(*(int *)(*(_QWORD *)v14 + 4LL) + v14 + 72);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v1;
}
