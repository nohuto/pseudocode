/*
 * XREFs of ??$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@1@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x1801BEDEC
 * Callers:
 *     ??$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0@Z @ 0x1801BEDA0 (--$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResource.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018BA4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_copy@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@0PEAU123@AEAU?$_Wrap_alloc@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801BF068 (--$_Uninit_copy@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@V-$allocator@UTou.c)
 *     ??$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@00@Z @ 0x1801BF0B4 (--$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMap.c)
 */

void __fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Insert<SystemSettings::Input::TouchpadResourceMappingEntry const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  char *v14; // r15
  unsigned __int64 v15; // rdi
  __int64 v16; // rdi
  void *v17; // [rsp+80h] [rbp+18h]

  v8 = (a4 - a3) >> 4;
  if ( v8 )
  {
    v9 = a1[1];
    if ( (a1[2] - v9) >> 4 >= v8 )
    {
      std::_Uninit_copy<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry *,std::allocator<SystemSettings::Input::TouchpadResourceMappingEntry>>(
        a3,
        a4);
      v16 = 16 * v8;
      std::rotate<SystemSettings::Input::TouchpadResourceMappingEntry *>(a2, a1[1], v16 + a1[1]);
      a1[1] += v16;
    }
    else
    {
      v10 = (v9 - *a1) >> 4;
      if ( 0xFFFFFFFFFFFFFFFLL - v10 < v8 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + v8;
      v12 = (__int64)(a1[2] - *a1) >> 4;
      v13 = 0LL;
      if ( 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v17 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0xFFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(16 * v11), (v17 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        std::_Uninit_copy<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry *,std::allocator<SystemSettings::Input::TouchpadResourceMappingEntry>>(
          *a1,
          a2);
        std::_Uninit_copy<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry *,std::allocator<SystemSettings::Input::TouchpadResourceMappingEntry>>(
          a3,
          a4);
        std::_Uninit_copy<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry *,std::allocator<SystemSettings::Input::TouchpadResourceMappingEntry>>(
          a2,
          a1[1]);
      }
      catch ( ... )
      {
        operator delete(v17);
        throw;
      }
      v15 = ((__int64)(a1[1] - *a1) >> 4) + v8;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v14[16 * v11];
      a1[1] = &v14[16 * v15];
      *a1 = v14;
    }
  }
}
