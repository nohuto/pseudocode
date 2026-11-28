/*
 * XREFs of sub_1400344D8 @ 0x1400344D8
 * Callers:
 *     sub_140033C80 @ 0x140033C80 (sub_140033C80.c)
 * Callees:
 *     sub_14003447C @ 0x14003447C (sub_14003447C.c)
 */

__int64 __fastcall sub_1400344D8(unsigned int a1)
{
  HMODULE ModuleHandleW; // rax
  _DWORD *v3; // rax
  __int64 result; // rax
  bool v5; // zf

  ModuleHandleW = GetModuleHandleW(0LL);
  if ( !ModuleHandleW )
    return a1;
  v3 = sub_14003447C((__int64)ModuleHandleW);
  if ( !v3 )
    return a1;
  if ( *((_WORD *)v3 + 46) == 2 )
    return 2LL;
  v5 = *((_WORD *)v3 + 46) == 3;
  result = 1LL;
  if ( !v5 )
    return a1;
  return result;
}
