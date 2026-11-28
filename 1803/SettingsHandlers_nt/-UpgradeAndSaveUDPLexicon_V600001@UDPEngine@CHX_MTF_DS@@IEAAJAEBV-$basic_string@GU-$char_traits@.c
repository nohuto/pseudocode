/*
 * XREFs of ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18025BC0C
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x180078264 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C4B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x18025926C (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___ @ 0x1802594EC (std--_Transform_CHX_MTF_DS--UDPLexTerm_V600001_____ptr64_____ptr64_std--back_insert_iterator_std.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x18025C60C (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18025C798 (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 *     ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z @ 0x18025C968 (-OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHX_MTF_DS::UDPEngine::UpgradeAndSaveUDPLexicon_V600001(__int64 a1, const WCHAR *a2, int a3)
{
  __int64 *v3; // rsi
  unsigned int *v5; // rbx
  _QWORD *v6; // rdi
  char *v7; // r8
  char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rbx
  _QWORD *v13; // r8
  unsigned int v14; // esi
  void **v15; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v16; // rdi
  unsigned int *v18; // [rsp+20h] [rbp-50h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v19[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  void **v21; // [rsp+50h] [rbp-20h] BYREF
  __int128 v22; // [rsp+58h] [rbp-18h]
  unsigned int *v23; // [rsp+68h] [rbp-8h]
  __int64 v24; // [rsp+98h] [rbp+28h] BYREF

  v3 = (__int64 *)a2;
  LODWORD(v24) = 0;
  v21 = &CHX_MTF_DS::UdpFileMapping::`vftable';
  v22 = 0LL;
  v23 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  CHX_MTF_DS::UdpFileMapping::OpenFile((CHX_MTF_DS::UdpFileMapping *)&v21, a2, a3, (unsigned int *)&v24, v18);
  v5 = v23;
  if ( v23
    && (_DWORD)v24
    && v23[3] <= (unsigned int)v24
    && v23[4] <= (unsigned int)v24
    && v23[5] <= (unsigned int)v24
    && (v6 = operator new[](8LL * (v23[6] + 1), (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v7 = (char *)v5 + v5[3];
    v8 = (char *)v5 + v5[4];
    v9 = 0LL;
    v10 = v5[6];
    if ( (_DWORD)v10 )
    {
      do
      {
        v6[v9] = &v8[*(unsigned int *)&v7[4 * v9]];
        v9 = (unsigned int)(v9 + 1);
        v10 = v5[6];
      }
      while ( (unsigned int)v9 < (unsigned int)v10 );
    }
    v6[v10] = 0LL;
    v11 = v5[6];
    *(_OWORD *)v19 = 0LL;
    v20 = 0LL;
    v12 = v11;
    std::vector<CHX_MTF_DS::UDPEntry>::reserve(v19, v11);
    v13 = &v6[v12];
    if ( v6 != v13 )
      std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___(
        &v24,
        v6,
        v13,
        (__int64)v19,
        a1);
    std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      v19[0],
      v19[1],
      (v19[1] - v19[0]) / 120 + v19[1] - v19[0],
      0);
    CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)&v21);
    v14 = (*(__int64 (__fastcall **)(__int64, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, __int64 *))(*(_QWORD *)a1 + 104LL))(
            a1,
            v19,
            v3);
    v15 = (void **)v19[0];
    if ( v19[0] )
    {
      v16 = v19[1];
      if ( v19[0] != v19[1] )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v15);
          v15 += 15;
        }
        while ( v15 != (void **)v16 );
        v15 = (void **)v19[0];
      }
      operator delete(v15);
      *(_OWORD *)v19 = 0LL;
      v20 = 0LL;
    }
  }
  else
  {
    v14 = -2147467259;
  }
  v21 = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)&v21);
  return v14;
}
