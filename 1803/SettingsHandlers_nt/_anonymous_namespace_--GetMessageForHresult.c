/*
 * XREFs of _anonymous_namespace_::GetMessageForHresult @ 0x180023AFC
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180023618 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180095F58 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetMessageForHresult(__int64 a1, DWORD a2)
{
  DWORD v3; // eax
  HLOCAL hMem; // [rsp+70h] [rbp+8h] BYREF

  hMem = 0LL;
  v3 = FormatMessageW(0x1300u, 0LL, a2, 0x400u, (LPWSTR)&hMem, 0, 0LL);
  if ( v3 >= 2 && *((_WORD *)hMem + v3 - 2) == 13 && *((_WORD *)hMem + v3 - 1) == 10 )
    v3 -= 2;
  std::wstring::wstring(a1, hMem, v3);
  LocalFree(hMem);
  return a1;
}
