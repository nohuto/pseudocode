/*
 * XREFs of ?_Destroy@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@0@Z @ 0x18019CA50
 * Callers:
 *     _std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int_(__cdecl_)(void__)_&CloseHandle______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_________::_Emplace_reallocate_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int_(__cdecl_)(void__)_&CloseHandle________::_1_::catch$35 @ 0x1801988FF (_std--vector_wil--unique_any_t_wil--details--unique_storage_wil--details--handle_invalid_resourc.c)
 * Callees:
 *     <none>
 */

int __fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Destroy(
        __int64 a1,
        HANDLE *a2,
        HANDLE *a3)
{
  HANDLE *v4; // rbx
  unsigned __int64 v5; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = (unsigned __int64)*v4 - 1;
      if ( v5 <= 0xFFFFFFFFFFFFFFFDuLL )
        LODWORD(v5) = CloseHandle(*v4);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return v5;
}
