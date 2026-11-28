/*
 * XREFs of ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x18002DBCC
 * Callers:
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180024200 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180023580 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  void **v3; // rsi
  _QWORD *v7; // rdi
  void **v8; // r14
  void **v9; // r14
  void **v10; // r14
  void **v11; // r14
  void **v12; // rdi
  __int64 v13; // rsi

  v3 = *(void ***)(a1 + 8);
  if ( (void **)(a3 + 128) != v3 )
  {
    v7 = (_QWORD *)(a3 + 56);
    do
    {
      v8 = (void **)(v7 - 7);
      if ( v7 - 7 != v7 + 9 )
      {
        if ( *(v7 - 4) >= 8uLL )
          operator delete(*v8);
        *(v7 - 4) = 7LL;
        *(v7 - 5) = 0LL;
        *(_WORD *)v8 = 0;
        std::wstring::_Assign_rv(v7 - 7, v7 + 9);
      }
      v9 = (void **)(v7 - 3);
      if ( v7 - 3 != v7 + 13 )
      {
        if ( *v7 >= 8uLL )
          operator delete(*v9);
        *v7 = 7LL;
        *(v7 - 1) = 0LL;
        *(_WORD *)v9 = 0;
        std::wstring::_Assign_rv(v7 - 3, v7 + 13);
      }
      v10 = (void **)(v7 + 1);
      if ( v7 + 1 != v7 + 17 )
      {
        if ( v7[4] >= 8uLL )
          operator delete(*v10);
        v7[4] = 7LL;
        v7[3] = 0LL;
        *(_WORD *)v10 = 0;
        std::wstring::_Assign_rv(v7 + 1, v7 + 17);
      }
      v11 = (void **)(v7 + 5);
      if ( v7 + 5 != v7 + 21 )
      {
        if ( v7[8] >= 8uLL )
          operator delete(*v11);
        v7[8] = 7LL;
        v7[7] = 0LL;
        *(_WORD *)v11 = 0;
        std::wstring::_Assign_rv(v7 + 5, v7 + 21);
      }
      v7 += 16;
    }
    while ( v7 + 9 != v3 );
    v3 = *(void ***)(a1 + 8);
  }
  v12 = v3 - 16;
  do
  {
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v12);
    v12 += 16;
  }
  while ( v12 != v3 );
  v13 = *(_QWORD *)(a1 + 8);
  *a2 = a3;
  *(_QWORD *)(a1 + 8) = v13 - 128;
  return a2;
}
