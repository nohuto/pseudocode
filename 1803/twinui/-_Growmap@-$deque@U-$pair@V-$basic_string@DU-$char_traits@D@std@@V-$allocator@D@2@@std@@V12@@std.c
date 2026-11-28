/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x1800260A0
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x1800262D0 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x1800264C0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1803DE39C (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::_Growmap(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r15
  char *v6; // rbp
  size_t v7; // rdi
  char *v8; // rax
  char *v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  size_t v12; // r8

  v1 = *(_QWORD *)(a1 + 16);
  v3 = 1LL;
  if ( v1 )
    v3 = v1;
  while ( 1 )
  {
    v4 = v3 - v1;
    if ( v3 >= 8 )
    {
      if ( v4 )
        break;
    }
    if ( 0x3FFFFFFFFFFFFFFLL - v3 < v3 )
      std::_Xlength_error("deque<T> too long");
    v3 *= 2LL;
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v3)) == 0LL )
    std::_Xbad_alloc();
  v7 = 8 * ((__int64)(8LL * *(_QWORD *)(a1 + 16) - 8 * v5) >> 3);
  v8 = (char *)memmove(&v6[8 * v5], (const void *)(8 * v5 + *(_QWORD *)(a1 + 8)), v7) + v7;
  if ( v5 > v4 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(*(void **)(a1 + 8));
    v11 = (void *)std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>((void *)(*(_QWORD *)(a1 + 8) + 8 * v4));
    v12 = 8 * v4;
    goto LABEL_19;
  }
  v9 = (char *)memmove(v8, *(const void **)(a1 + 8), 8 * v5) + 8 * v5;
  if ( v4 != v5 )
    memset(v9, 0, 8 * (v4 - v5));
  if ( v5 )
  {
    v11 = v6;
    v12 = 8 * v5;
LABEL_19:
    memset_0(v11, 0, v12);
  }
  v10 = *(void **)(a1 + 8);
  if ( v10 )
    operator delete(v10);
  *(_QWORD *)(a1 + 16) += v4;
  *(_QWORD *)(a1 + 8) = v6;
}
