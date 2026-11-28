/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800CC130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  char *v3; // rcx

  v1 = a1 + 16;
  v2 = *(void **)(a1 + 72);
  if ( v2 )
    WinHttpCloseHandle(v2);
  v3 = *(char **)(v1 + 48);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  return std::wstring::_Tidy_deallocate(v1);
}
