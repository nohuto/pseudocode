/*
 * XREFs of ?erase@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@0@Z @ 0x18023EEE0
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1802378FC (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x18022D61C (--$_Move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@.c)
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x18022D700 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18022F514 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180230318 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QE.c)
 *     ?_Make_iter@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@@Z @ 0x18023CDAC (-_Make_iter@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@QEBA-AV-$_Deque.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::deque<tagPRESENTFRAME>::erase(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-59h] BYREF
  __int64 v18; // [rsp+30h] [rbp-51h]
  __int64 v19; // [rsp+38h] [rbp-49h]
  _QWORD v20[3]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v21[3]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v22[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v23; // [rsp+80h] [rbp-1h]
  _QWORD v24[2]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v25; // [rsp+98h] [rbp+17h]
  __int64 v26; // [rsp+A0h] [rbp+1Fh]
  _BYTE v27[24]; // [rsp+B0h] [rbp+2Fh] BYREF

  v26 = -2LL;
  v7 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
         v20,
         a3);
  std::deque<tagPRESENTFRAME>::_Make_iter(a1, v22, (__int64)v7);
  v8 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
         v20,
         a4);
  std::deque<tagPRESENTFRAME>::_Make_iter(a1, v24, (__int64)v8);
  v9 = a1[3];
  v10 = v23 - v9;
  v11 = v25 - v23;
  if ( v23 - v9 >= (unsigned __int64)(a1[4] + v9 - v25) )
  {
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
      v20,
      (__int64)v22);
    v14 = a1[3] + a1[4];
    v18 = 0LL;
    v17 = *a1;
    v19 = v14;
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
      v21,
      (__int64)v24);
    std::_Move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>>(
      (__int64)v27,
      (__int64)v21,
      (__int64)&v17,
      (__int64)v20);
    if ( v11 )
    {
      v13 = a1[4];
      do
      {
        if ( v13 )
        {
          if ( !--v13 )
            a1[3] = 0LL;
        }
        --v11;
      }
      while ( v11 );
      goto LABEL_16;
    }
  }
  else
  {
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
      v21,
      (__int64)v24);
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
      v20,
      (__int64)v22);
    v12 = a1[3];
    v18 = 0LL;
    v17 = *a1;
    v19 = v12;
    std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>>(
      (__int64)v27,
      (__int64)&v17,
      (__int64)v20,
      (__int64)v21);
    if ( v11 )
    {
      v13 = a1[4];
      do
      {
        if ( v13 )
        {
          if ( --v13 )
            ++a1[3];
          else
            a1[3] = 0LL;
        }
        --v11;
      }
      while ( v11 );
LABEL_16:
      a1[4] = v13;
    }
  }
  v15 = a1[3];
  v18 = 0LL;
  v17 = *a1;
  v19 = v15;
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator+((__int64)&v17, a2, v10);
  return a2;
}
