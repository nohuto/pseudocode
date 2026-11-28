/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801FD4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  char *v3; // rcx

  v1 = a1 + 16;
  v2 = *(void **)(a1 + 144);
  if ( v2 )
    WinHttpCloseHandle(v2);
  v3 = *(char **)(v1 + 120);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  std::wstring::~wstring(v1 + 72);
  std::wstring::~wstring(v1 + 40);
  return std::wstring::~wstring(v1);
}
