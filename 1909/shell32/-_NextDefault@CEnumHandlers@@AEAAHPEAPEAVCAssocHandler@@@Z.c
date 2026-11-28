/*
 * XREFs of ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180021828
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180021180 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18001FCE0 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18003D964 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumHandlers::_NextDefault(CEnumHandlers *this, struct CAssocHandler **a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *v5; // rdx
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 198) )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    if ( v5 )
    {
      if ( (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v5, 0LL, 2, v7, 0x104u) >= 0 && v7[0] )
        LOBYTE(v2) = (int)_CreateAssocHandler(0x20u, *((_QWORD *)this + 2), (__int64)v7, a2) >= 0;
      *((_DWORD *)this + 198) = 1;
    }
  }
  return v2;
}
