/*
 * XREFs of ??$_Uninitialized_move@PEAV?$tuple@J_J@std@@PEAV12@V?$allocator@V?$tuple@J_J@std@@@2@@std@@YAPEAV?$tuple@J_J@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@J_J@std@@@0@@Z @ 0x180252EA8
 * Callers:
 *     ??$_Emplace_reallocate@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAAPEAV?$tuple@J_J@1@QEAV21@AEBJAEB_J@Z @ 0x180250B00 (--$_Emplace_reallocate@AEBJAEB_J@-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@s.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninitialized_move<std::tuple<long,__int64> *,std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(
        _QWORD *a1,
        _QWORD *a2,
        char *a3)
{
  char *result; // rax
  _QWORD *v4; // r8
  signed __int64 v6; // r9
  char *v7; // r10
  char *v8; // rdx

  result = a3;
  v4 = a1;
  if ( a1 != a2 )
  {
    v6 = (char *)a1 - result;
    v7 = (char *)(result - (char *)a1);
    do
    {
      v8 = (char *)v4 + (_QWORD)v7;
      *(_QWORD *)result = *v4;
      v4 += 2;
      result += 16;
      *((_DWORD *)v8 + 2) = *(_DWORD *)&v8[v6 + 8];
    }
    while ( v4 != a2 );
  }
  return result;
}
