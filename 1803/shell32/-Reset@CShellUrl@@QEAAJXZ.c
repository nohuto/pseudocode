/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ @ 0x1800ACDEC
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800ADC00 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1800ADE50 (--_GCShellUrl@@AEAAPEAXI@Z.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A86C0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x1802A8730 (-SetUrl@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
 *     Pidl_Set @ 0x18009AF24 (Pidl_Set.c)
 */

__int64 __fastcall CShellUrl::Reset(CShellUrl *this)
{
  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 4, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  *((_DWORD *)this + 14) = 0;
  return 0LL;
}
