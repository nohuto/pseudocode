/*
 * XREFs of SHGetFolderTypeFromCanonicalName @ 0x1800BDEC0
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800BC478 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1800BDEC0 (SHGetFolderTypeFromCanonicalName.c)
 *     GetFolderType @ 0x1801EA71C (GetFolderType.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180036824 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1800BDEC0 (SHGetFolderTypeFromCanonicalName.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  __int64 v4; // rax
  signed int Error; // ebx
  LPCWSTR *v7; // r14
  unsigned int v8; // edi
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v10; // [rsp+30h] [rbp-48h] BYREF
  GUID v11; // [rsp+38h] [rbp-40h]

  *a2 = FOLDERTYPEID_Invalid;
  if ( InitOnceExecuteOnce(&stru_18067DAE8, (PINIT_ONCE_FN)_InitFolderTypeMapping, 0LL, 0LL)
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
    if ( v4 )
    {
      return 0;
    }
    else
    {
      Error = -2147467259;
      v7 = (LPCWSTR *)off_1805A9C60;
      v8 = 0;
      while ( StrCmpICW(*v7, a1) )
      {
        ++v8;
        v7 += 2;
        if ( v8 >= 4 )
          return (unsigned int)Error;
      }
      return (unsigned int)SHGetFolderTypeFromCanonicalName(off_1805A9C60[2 * v8 + 1], a2);
    }
  }
  return (unsigned int)Error;
}
