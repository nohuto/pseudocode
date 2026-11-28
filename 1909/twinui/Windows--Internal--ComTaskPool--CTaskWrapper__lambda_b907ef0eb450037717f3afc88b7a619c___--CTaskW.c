/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___ @ 0x1802C40E8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___ @ 0x1802C4AA8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b907ef0eb4500.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x180295FE4 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c___(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // r9
  __int64 *v5; // rdx
  __int64 v6; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  v5 = a1 + 3;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[4] = a2[2];
    a2[2] = 0LL;
    v6 = *v5;
    *v5 = *v4;
    *v4 = v6;
  }
  a1[8] = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)(a1 + 5),
    (__int64)(a2 + 3));
  *a1 = &off_18049AEC8;
  return a1;
}
