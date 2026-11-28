/*
 * XREFs of ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180037288
 * Callers:
 *     ?push@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z @ 0x18003725C (-push@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002AA0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@QEAAAEAPEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@XZ @ 0x180004FD0 (-_Mylast@-$_Vector_alloc@U-$_Vec_base_types@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18003933C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180039CAC (--2@YAPEAX_KPEAX@Z.c)
 *     ?_Getblock@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z @ 0x18006E9D8 (-_Getblock@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z.c)
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x18006E9EC (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 *     ?_Mapsize@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18006EC74 (-_Mapsize@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?_Myoff@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18006EC80 (-_Myoff@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?_Mysize@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18006EC8C (-_Mysize@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ?allocate@?$allocator@_K@std@@QEAAPEA_K_K@Z @ 0x18006EE0C (-allocate@-$allocator@_K@std@@QEAAPEA_K_K@Z.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::push_back(
        Microsoft::Diagnostics::MiniSlot *a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-78h]
  _QWORD *v7; // [rsp+28h] [rbp-70h]
  unsigned __int64 v8; // [rsp+30h] [rbp-68h]
  __int64 *v9; // [rsp+38h] [rbp-60h]
  _QWORD *v10; // [rsp+40h] [rbp-58h]
  unsigned __int64 *v11; // [rsp+48h] [rbp-50h]
  _QWORD *v12; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+58h] [rbp-40h]
  void *v14; // [rsp+68h] [rbp-30h]
  __int64 v15; // [rsp+70h] [rbp-28h]
  _QWORD *v16; // [rsp+78h] [rbp-20h]

  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a1, a2, a3);
  v10 = (_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Myoff(a1);
  if ( !((*(_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mysize(a1) + *v10) % 2uLL) )
  {
    v11 = (unsigned __int64 *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mapsize(a1);
    if ( *v11 <= (*(_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mysize(a1) + 2LL) / 2uLL )
      std::deque<unsigned __int64>::_Growmap(a1, 1LL);
  }
  v7 = (_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Myoff(a1);
  *v7 &= 2LL * *(_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mapsize(a1) - 1;
  v12 = (_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Myoff(a1);
  v8 = *(_QWORD *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mysize(a1) + *v12;
  v6 = std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Getblock(a1, v8);
  if ( !*(_QWORD *)(*(_QWORD *)std::_Vector_alloc<std::_Vec_base_types<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::_Mylast((__int64)a1)
                  + 8 * v6) )
  {
    v3 = std::forward<unsigned long const &>(a1);
    v13 = std::allocator<unsigned __int64>::allocate(v3, 2LL);
    *(_QWORD *)(*(_QWORD *)std::_Vector_alloc<std::_Vec_base_types<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::_Mylast((__int64)a1)
              + 8 * v6) = v13;
  }
  v15 = std::forward<unsigned long const &>(a2);
  v4 = (_QWORD *)std::_Vector_alloc<std::_Vec_base_types<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::_Mylast((__int64)a1);
  v14 = (void *)std::forward<unsigned long const &>(*(_QWORD *)(*v4 + 8 * v6) + 8 * (v8 % 2));
  std::forward<unsigned long const &>(a1);
  v16 = operator new(8uLL, v14);
  *v16 = *(_QWORD *)std::forward<unsigned long const &>(v15);
  v9 = (__int64 *)std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Mysize(a1);
  result = *v9 + 1;
  *v9 = result;
  return result;
}
