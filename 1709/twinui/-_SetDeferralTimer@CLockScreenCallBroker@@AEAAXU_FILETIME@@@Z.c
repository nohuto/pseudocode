/*
 * XREFs of ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x1802D2190
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802D1900 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLockScreenCallBroker::_SetDeferralTimer(CLockScreenCallBroker *this, _FILETIME ftDeadline)
{
  unsigned int dwLowDateTime; // ebx
  signed __int64 v4; // r8
  signed __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  _FILETIME ftNow; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v8; // [rsp+38h] [rbp+10h]

  v8 = ftDeadline;
  dwLowDateTime = ftDeadline.dwLowDateTime;
  GetSystemTimeAsFileTime(&ftNow);
  v4 = ftNow.dwLowDateTime + ((unsigned __int64)ftNow.dwHighDateTime << 32);
  v5 = dwLowDateTime + ((unsigned __int64)v8.dwHighDateTime << 32);
  if ( v5 <= v4 )
    LODWORD(v6) = 10;
  else
    v6 = (v5 - v4) / 0x2710uLL;
  SetTimer(this->_hwnd, 1uLL, v6, 0LL);
}
