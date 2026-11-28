/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x18009CB0C
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@2@@Z @ 0x18009DEF0 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Activ.c)
 *     ?push_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@2@@Z @ 0x18009DFE8 (-push_front@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Chan.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x180019CF4 (memmove_0.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?_Xlen@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@IEBAXXZ @ 0x18009CF64 (-_Xlen@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ChangeSou.c)
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>::_Growmap(
        _QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  char *v6; // r14
  __int64 v7; // r15
  size_t v8; // rbx
  char *v9; // rax
  const void *v10; // rdx
  char *v11; // rcx
  char *v12; // rax
  void *v13; // rcx
  size_t v14; // r8
  char *v15; // rax
  void *v16; // rcx

  v1 = a1[2];
  v3 = 1LL;
  if ( v1 )
    v3 = v1;
  while ( 1 )
  {
    v4 = v3 - v1;
    if ( v3 != v1 && v3 >= 8 )
      break;
    if ( 0x666666666666666LL - v3 < v3 )
      std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>::_Xlen();
    v3 *= 2LL;
  }
  v5 = a1[3];
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v3)) == 0LL )
    std::_Xbad_alloc();
  v7 = 8 * v5;
  v8 = (8LL * a1[2] - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = (char *)memmove_0(&v6[8 * v5], (const void *)(a1[1] + 8 * v5), v8);
  v10 = (const void *)a1[1];
  v11 = &v9[v8];
  if ( v5 > v4 )
  {
    memmove_0(v11, v10, 8 * v4);
    v15 = (char *)memmove_0(v6, (const void *)(8 * v4 + a1[1]), (v7 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL)
        + ((v7 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v4 )
      goto LABEL_18;
    v13 = v15;
    v14 = 8 * v4;
    goto LABEL_17;
  }
  v12 = (char *)memmove_0(v11, v10, 8 * v5) + v7;
  if ( v4 != v5 )
    memset_0(v12, 0, 8 * (v4 - v5));
  if ( v5 )
  {
    v13 = v6;
    v14 = 8 * v5;
LABEL_17:
    memset_0(v13, 0, v14);
  }
LABEL_18:
  v16 = (void *)a1[1];
  if ( v16 )
    operator delete(v16);
  a1[2] += v4;
  a1[1] = v6;
}
