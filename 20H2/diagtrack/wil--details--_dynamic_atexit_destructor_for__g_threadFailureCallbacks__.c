/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x1802CC800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char **wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__()
{
  char **v0; // rdi
  char *v1; // rsi
  char *v2; // rbx
  HANDLE ProcessHeap; // rax
  char **result; // rax

  v0 = (char **)&wil::details::g_threadFailureCallbacks;
  do
  {
    v1 = *v0;
    while ( v1 )
    {
      v2 = v1;
      v1 = (char *)*((_QWORD *)v1 + 1);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
    }
    *v0 = 0LL;
    result = &`Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_FileSystemItemFlags::_name_array'::`2'::value;
    ++v0;
  }
  while ( v0 != &`Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_FileSystemItemFlags::_name_array'::`2'::value );
  return result;
}
