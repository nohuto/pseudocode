/*
 * XREFs of ?_EnsureFolderTypeInfo@CFolderTypeDescription@@AEAAJXZ @ 0x180081710
 * Callers:
 *     ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180081700 (-v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 * Callees:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x18008179C (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CFolderTypeDescription::_EnsureFolderTypeInfo(CFolderTypeDescription *this)
{
  __int64 result; // rax
  unsigned __int16 v3[40]; // [rsp+20h] [rbp-68h] BYREF

  result = *((_BYTE *)this + 1192) == 0 ? 0x80004005 : 0;
  if ( !*((_BYTE *)this + 1192) )
  {
    memset_0(v3, 0, 0x4EuLL);
    SHStringFromGUIDW((char *)this + 32, v3, 39LL);
    return CFolderTypeDescription::_LoadFolderTypeInfo(this, v3, 0);
  }
  return result;
}
