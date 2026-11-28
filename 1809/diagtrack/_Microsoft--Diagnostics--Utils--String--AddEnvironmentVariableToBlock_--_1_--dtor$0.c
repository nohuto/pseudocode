/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x180259468
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x1800A93AC (--1-$vector@_WV-$allocator@_W@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::vector<wchar_t>::~vector<wchar_t>(*(_QWORD *)(a2 + 144));
  }
  return result;
}
