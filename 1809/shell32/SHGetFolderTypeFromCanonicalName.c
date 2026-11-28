/*
 * XREFs of SHGetFolderTypeFromCanonicalName @ 0x180091C20
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180091050 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180091C20 (SHGetFolderTypeFromCanonicalName.c)
 *     GetFolderType @ 0x1801E758C (GetFolderType.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180091C20 (SHGetFolderTypeFromCanonicalName.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x1800ADB50 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  __int64 v4; // rax
  signed int Error; // ebx
  unsigned int v7; // edi
  LPCWSTR *i; // r14
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v10; // [rsp+30h] [rbp-48h] BYREF
  GUID v11; // [rsp+38h] [rbp-40h]

  *a2 = FOLDERTYPEID_Invalid;
  if ( InitOnceExecuteOnce(&stru_18067A718, _InitFolderTypeMapping, 0LL, 0LL)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( g_pftdCache )
    {
      v10 = a1;
      v9[0] = _FindFolderTypeFromCanonicalNameCB;
      v9[1] = &v10;
      v11 = FOLDERTYPEID_Invalid;
      CByteHashTable::EnumCallback(
        g_pftdCache,
        (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
        v9);
      *a2 = v11;
    }
    v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
      v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
    Error = v4 == 0 ? 0x80004005 : 0;
    if ( !v4 )
    {
      v7 = 0;
      for ( i = (LPCWSTR *)off_1805A7450; StrCmpICW(*i, a1); i += 2 )
      {
        if ( ++v7 >= 4 )
          return (unsigned int)Error;
      }
      return (unsigned int)SHGetFolderTypeFromCanonicalName(off_1805A7450[2 * v7 + 1], a2);
    }
  }
  return (unsigned int)Error;
}
