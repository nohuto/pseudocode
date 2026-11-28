/*
 * XREFs of ??0?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180205A90
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180208828 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  size_t v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // r8

  v4 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = (__int64)(a2[1] - *a2) >> 3;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 )
  {
    if ( v5 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = 8 * v5;
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
    *a1 = v7;
    a1[1] = v7;
    v8 = (_QWORD *)*a1;
    a1[2] = v6 + *a1;
    try
    {
      v9 = v8;
      v10 = (unsigned __int64)(a2[1] - *a2 + 7LL) >> 3;
      if ( *a2 > a2[1] )
        v10 = 0LL;
      if ( v10 )
      {
        v11 = *a2 - (_QWORD)v8;
        do
        {
          *v9 = *(_QWORD *)((char *)v9 + v11);
          ++v9;
          ++v4;
        }
        while ( v4 != v10 );
      }
      a1[1] = v9;
    }
    catch ( ... )
    {
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)a1);
      throw;
    }
  }
  return a1;
}
