/*
 * XREFs of ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1802112EC
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18020EC80 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180210A18 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

_BOOL8 __fastcall CEnumHandlers::_NextOpenWithList(
        const unsigned __int16 **this,
        struct OWL *a2,
        struct CAssocHandler **a3)
{
  HKEY v4; // rcx
  BOOL v5; // edi
  int v8; // eax
  DWORD v9; // edx
  LSTATUS v10; // eax
  int AssocHandler; // eax
  DWORD cchValueName[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-238h] BYREF

  *a3 = 0LL;
  v4 = *(HKEY *)a2;
  v5 = 0;
  while ( v4 && !v5 )
  {
    v8 = *((_DWORD *)a2 + 3) + 1;
    v9 = *((_DWORD *)a2 + 2);
    cchValueName[0] = 260;
    if ( (v8 & 0xFFFFFFFB) != 0 )
      v10 = RegEnumValueW(v4, v9, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    else
      v10 = RegEnumKeyExW(v4, v9, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v10 )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_QWORD *)a2 = 0LL;
      v4 = 0LL;
    }
    else
    {
      ++*((_DWORD *)a2 + 2);
      AssocHandler = _CreateAssocHandler(*((_DWORD *)a2 + 3), this[2], ValueName, a3);
      v4 = *(HKEY *)a2;
      v5 = AssocHandler >= 0;
    }
  }
  return v5;
}
