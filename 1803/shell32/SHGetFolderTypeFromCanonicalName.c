/*
 * XREFs of SHGetFolderTypeFromCanonicalName @ 0x18008D530
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180072364 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x18008D530 (SHGetFolderTypeFromCanonicalName.c)
 *     GetFolderType @ 0x1801A1BA8 (GetFolderType.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180072BB0 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x18008D530 (SHGetFolderTypeFromCanonicalName.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  const WCHAR *v3; // rbx
  __int64 v4; // rax
  unsigned int Error; // ebx
  unsigned int v7; // edi
  LPCWSTR *i; // rbp
  _QWORD v10[2]; // [rsp+28h] [rbp-50h] BYREF
  const WCHAR *v11; // [rsp+38h] [rbp-40h] BYREF
  GUID v12; // [rsp+40h] [rbp-38h]

  v3 = a1;
  *a2 = FOLDERTYPEID_Invalid;
  if ( !InitOnceExecuteOnce(&stru_1805FB758, _InitFolderTypeMapping, 0LL, 0LL) )
  {
    Error = ResultFromKnownLastError();
    if ( (Error & 0x80000000) != 0 )
      return Error;
    v3 = a1;
  }
  if ( g_pftdCache )
  {
    v11 = v3;
    v10[0] = _FindFolderTypeFromCanonicalNameCB;
    v10[1] = &v11;
    v12 = FOLDERTYPEID_Invalid;
    CByteHashTable::EnumCallback(
      g_pftdCache,
      (__int64 (__fastcall *)(const unsigned __int8 *, __int64, const unsigned __int8 *, __int64, void *))CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback,
      v10);
    *a2 = v12;
  }
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
  Error = v4 == 0 ? 0x80004005 : 0;
  if ( !v4 )
  {
    v7 = 0;
    for ( i = (LPCWSTR *)off_180509BB0; StrCmpICW(*i, a1); i += 2 )
    {
      if ( ++v7 >= 4 )
        return Error;
    }
    return (unsigned int)SHGetFolderTypeFromCanonicalName(off_180509BB0[2 * v7 + 1], a2);
  }
  return Error;
}
