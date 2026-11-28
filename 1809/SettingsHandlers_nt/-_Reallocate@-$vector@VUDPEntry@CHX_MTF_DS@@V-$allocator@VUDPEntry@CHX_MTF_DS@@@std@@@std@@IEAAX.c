/*
 * XREFs of ?_Reallocate@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18015F264
 * Callers:
 *     ?_Reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18015F390 (-_Reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x18025C760 (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@V12@@std@@YAPEAVUDPEntry@CHX_MTF_DS@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012924C (--$_Uninit_move@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@V12@@st.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

char *__fastcall std::vector<CHX_MTF_DS::UDPEntry>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  void **v6; // r12
  void **v7; // rdi
  __int64 v8; // r15
  char *result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x222222222222222LL || (v5 = (char *)operator new(120 * a2), (v4 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<CHX_MTF_DS::UDPEntry *,CHX_MTF_DS::UDPEntry *,std::allocator<CHX_MTF_DS::UDPEntry>,CHX_MTF_DS::UDPEntry>(
      *a1,
      a1[1],
      (__int64)v4);
    v6 = (void **)a1[1];
    v7 = (void **)*a1;
    v8 = ((__int64)v6 - *a1) / 120;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v7);
          v7 += 15;
        }
        while ( v7 != v6 );
        v7 = (void **)*a1;
      }
      operator delete(v7);
    }
    a1[2] = (__int64)&v4[120 * a2];
    result = &v4[120 * v8];
    a1[1] = (__int64)result;
    *a1 = (__int64)v4;
  }
  catch ( ... )
  {
    operator delete(v4);
    throw;
  }
  return result;
}
