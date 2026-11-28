/*
 * XREFs of ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18025C094
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x18007B344 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D19C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGPEAIW4OpenOptions@12@@Z @ 0x18007B534 (-OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGPEAIW4OpenOptions@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802595F4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___ @ 0x180259870 (std--_Transform_CHX_MTF_DS--UDPLexTerm_V600001_____ptr64_____ptr64_std--back_insert_iterator_std.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x18025C760 (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18025C904 (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHX_MTF_DS::UDPEngine::UpgradeAndSaveUDPLexicon_V600001(__int64 a1, const WCHAR *a2)
{
  __int64 *v2; // rsi
  unsigned int *v4; // rbx
  _QWORD *v5; // rdi
  char *v6; // r8
  char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rbx
  _QWORD *v12; // r8
  unsigned int v13; // esi
  void **v14; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v15; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v17[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  void **v19; // [rsp+50h] [rbp-20h] BYREF
  __int128 v20; // [rsp+58h] [rbp-18h]
  unsigned int *v21; // [rsp+68h] [rbp-8h]
  __int64 v22; // [rsp+98h] [rbp+28h] BYREF

  v2 = (__int64 *)a2;
  LODWORD(v22) = 0;
  v19 = &CHX_MTF_DS::UdpFileMapping::`vftable';
  v20 = 0LL;
  v21 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  CHX_MTF_DS::UdpFileMapping::OpenFile((HANDLE *)&v19, a2, (DWORD *)&v22, 1);
  v4 = v21;
  if ( v21
    && (_DWORD)v22
    && v21[3] <= (unsigned int)v22
    && v21[4] <= (unsigned int)v22
    && v21[5] <= (unsigned int)v22
    && (v5 = operator new[](8LL * (v21[6] + 1), (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v6 = (char *)v4 + v4[3];
    v7 = (char *)v4 + v4[4];
    v8 = 0LL;
    v9 = v4[6];
    if ( (_DWORD)v9 )
    {
      do
      {
        v5[v8] = &v7[*(unsigned int *)&v6[4 * v8]];
        v8 = (unsigned int)(v8 + 1);
        v9 = v4[6];
      }
      while ( (unsigned int)v8 < (unsigned int)v9 );
    }
    v5[v9] = 0LL;
    v10 = v4[6];
    *(_OWORD *)v17 = 0LL;
    v18 = 0LL;
    v11 = v10;
    std::vector<CHX_MTF_DS::UDPEntry>::reserve(v17, v10);
    v12 = &v5[v11];
    if ( v5 != v12 )
      std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___(
        &v22,
        v5,
        v12,
        (__int64)v17,
        a1);
    std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      v17[0],
      v17[1],
      (v17[1] - v17[0]) / 120 + v17[1] - v17[0],
      0);
    CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)&v19);
    v13 = (*(__int64 (__fastcall **)(__int64, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, __int64 *))(*(_QWORD *)a1 + 104LL))(
            a1,
            v17,
            v2);
    v14 = (void **)v17[0];
    if ( v17[0] )
    {
      v15 = v17[1];
      if ( v17[0] != v17[1] )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v14);
          v14 += 15;
        }
        while ( v14 != (void **)v15 );
        v14 = (void **)v17[0];
      }
      operator delete(v14);
      *(_OWORD *)v17 = 0LL;
      v18 = 0LL;
    }
  }
  else
  {
    v13 = -2147467259;
  }
  v19 = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)&v19);
  return v13;
}
