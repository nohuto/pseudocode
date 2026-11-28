/*
 * XREFs of ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x18030C814
 * Callers:
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x18030B8C0 (-SetUrl@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18030C088 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18004AEB0 (Str_SetPtrW.c)
 */

__int64 __fastcall CShellUrl::_SetUrl(CShellUrl *this, const unsigned __int16 *a2, int a3)
{
  *((_DWORD *)this + 14) = a3;
  return !g_pfn_Str_SetPtrW((LPWSTR *)this + 2, a2) ? 0x8007000E : 0;
}
