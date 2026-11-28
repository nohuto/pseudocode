/*
 * XREFs of ??0CChangeNotify@@QAE@PAPAUHWND__@@@Z @ 0x69964905
 * Callers:
 *     ?SCNInitialize@@YGXPAPAUHWND__@@@Z @ 0x6996487F (-SCNInitialize@@YGXPAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

CChangeNotify *__thiscall CChangeNotify::CChangeNotify(CChangeNotify *this, HWND *a2)
{
  CChangeNotify *result; // eax

  *(_DWORD *)this = &CChangeNotify::`vftable'{for `IChangeNotifySink'};
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 1) = &CChangeNotify::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 2) = &CChangeNotify::`vftable'{for `INotificationDataProvider'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 11) = 4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = &CRunningTime::`vftable';
  *((_DWORD *)this + 34) = &CRunningTime::`vftable';
  *((_DWORD *)this + 44) = &CRunningTime::`vftable';
  *((_DWORD *)this + 4) = a2;
  result = this;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  return result;
}
