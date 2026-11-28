/*
 * XREFs of ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180055520
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800555A0 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_LoadResource(
        CFolderTypeDescription::CFolderTypeInfoResourceGuard *this)
{
  CFolderTypeDescription *v1; // rbx
  __int64 result; // rax
  unsigned __int16 v3[40]; // [rsp+20h] [rbp-68h] BYREF

  v1 = (CFolderTypeDescription *)*((_QWORD *)this + 2);
  result = 0LL;
  if ( !*((_BYTE *)v1 + 1192) )
  {
    memset_0(v3, 0, 0x4EuLL);
    SHStringFromGUIDW((char *)v1 + 32, v3, 39LL);
    return CFolderTypeDescription::_LoadFolderTypeInfo(v1, v3, 0);
  }
  return result;
}
