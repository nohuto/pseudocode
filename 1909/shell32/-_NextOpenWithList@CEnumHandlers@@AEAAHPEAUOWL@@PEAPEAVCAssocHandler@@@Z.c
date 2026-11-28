/*
 * XREFs of ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x18001FBF4
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180021180 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18001FCE0 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CEnumHandlers::_NextOpenWithList(CEnumHandlers *this, struct OWL *a2, struct CAssocHandler **a3)
{
  HKEY v4; // rax
  BOOL v5; // edi
  bool v8; // zf
  LSTATUS v9; // eax
  bool v10; // sf
  DWORD cchName[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-238h] BYREF

  *a3 = 0LL;
  v4 = *(HKEY *)a2;
  v5 = 0;
  while ( v4 && !v5 )
  {
    v8 = *((_DWORD *)a2 + 3) == 16;
    cchName[0] = 260;
    if ( v8 || *((_DWORD *)a2 + 3) == 128 )
      v9 = RegEnumKeyExW(v4, *((_DWORD *)a2 + 2), Name, cchName, 0LL, 0LL, 0LL, 0LL);
    else
      v9 = RegEnumValueW(v4, *((_DWORD *)a2 + 2), Name, cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_QWORD *)a2 = 0LL;
      v4 = 0LL;
    }
    else
    {
      ++*((_DWORD *)a2 + 2);
      v10 = (int)_CreateAssocHandler(*((unsigned int *)a2 + 3), *((_QWORD *)this + 2), Name, a3) < 0;
      v4 = *(HKEY *)a2;
      v5 = !v10;
    }
  }
  return v5;
}
