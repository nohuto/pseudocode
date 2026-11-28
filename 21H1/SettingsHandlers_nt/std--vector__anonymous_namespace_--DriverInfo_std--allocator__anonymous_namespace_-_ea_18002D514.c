/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back @ 0x18002D514
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18001BD6C (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve @ 0x180030D04 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180030D04.c)
 */

char __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  char v5; // al
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  char result; // al

  v2 = a1[1];
  v3 = a2;
  if ( a2 >= v2 || (v5 = 1, *a1 > a2) )
    v5 = 0;
  if ( v5 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - v6) / 40;
    if ( v2 == a1[2] )
    {
      std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve(a1);
      v6 = *a1;
      v2 = a1[1];
    }
    v3 = v6 + 40 * v7;
  }
  else if ( v2 == a1[2] )
  {
    ((void (*)(void))std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve)();
    v2 = a1[1];
  }
  *(_QWORD *)(v2 + 24) = 7LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_WORD *)v2 = 0;
  std::wstring::_Assign_rv((_QWORD *)v2, (_QWORD *)v3);
  result = *(_BYTE *)(v3 + 32);
  *(_BYTE *)(v2 + 32) = result;
  a1[1] += 40LL;
  return result;
}
