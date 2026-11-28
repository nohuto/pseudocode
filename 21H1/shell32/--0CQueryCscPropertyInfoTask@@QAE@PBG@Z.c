/*
 * XREFs of ??0CQueryCscPropertyInfoTask@@QAE@PBG@Z @ 0x69A5C43D
 * Callers:
 *     _SHIsFileAvailableOffline@8 @ 0x698EE5E0 (_SHIsFileAvailableOffline@8.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 *     ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136 (-_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFL.c)
 *     ?Query@CCscPropHelper@@QAEJPBGPAK1@Z @ 0x69CCB814 (-Query@CCscPropHelper@@QAEJPBGPAK1@Z.c)
 * Callees:
 *     <none>
 */

CQueryCscPropertyInfoTask *__thiscall CQueryCscPropertyInfoTask::CQueryCscPropertyInfoTask(
        CQueryCscPropertyInfoTask *this,
        const unsigned __int16 *a2)
{
  CQueryCscPropertyInfoTask *result; // eax

  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 9) = 1;
  *((_DWORD *)this + 15) = 1;
  result = this;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CQueryCscPropertyInfoTask::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  return result;
}
