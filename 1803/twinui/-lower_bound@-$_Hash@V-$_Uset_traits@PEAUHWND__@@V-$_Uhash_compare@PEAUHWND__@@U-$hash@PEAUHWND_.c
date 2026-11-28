/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180052E7C
 * Callers:
 *     _lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator() @ 0x180051B78 (_lambda_ca008d3c86cbd1a67f998a41f4d6af0c_--operator().c)
 *     _lambda_4259c8943da67a4f419634f58a1493ba_::operator() @ 0x180052590 (_lambda_4259c8943da67a4f419634f58a1493ba_--operator().c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x180052CC8 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // r9
  unsigned __int64 i; // r10
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  _QWORD *v12; // r8
  _QWORD *j; // rax
  _QWORD *v14; // rcx

  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
  {
    v7 = *((unsigned __int8 *)a3 + i);
    v5 = 0x100000001B3LL * (v7 ^ v5);
  }
  v8 = a1[5];
  v9 = v8 & (v5 ^ HIDWORD(v5));
  if ( a1[6] <= v9 )
    v9 += -1LL - (v8 >> 1);
  v10 = a1[2];
  v11 = 2 * v9;
  v12 = (_QWORD *)*a1;
  for ( j = *(_QWORD **)(v10 + 16 * v9); ; j = (_QWORD *)*j )
  {
    if ( *(_QWORD **)(v10 + 8 * v11) == v12 )
      v14 = (_QWORD *)*a1;
    else
      v14 = **(_QWORD ***)(v10 + 8 * v11 + 8);
    if ( j == v14 )
    {
      *a2 = v12;
      return a2;
    }
    if ( j[2] == *a3 )
      break;
  }
  *a2 = j;
  return a2;
}
