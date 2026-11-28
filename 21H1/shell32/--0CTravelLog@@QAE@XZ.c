/*
 * XREFs of ??0CTravelLog@@QAE@XZ @ 0x699004D4
 * Callers:
 *     ?CreateTravelLog@@YGJPAPAUITravelLog@@@Z @ 0x698FE99D (-CreateTravelLog@@YGJPAPAUITravelLog@@@Z.c)
 *     ?Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z @ 0x69B851A0 (-Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CTravelLog *__thiscall CTravelLog::CTravelLog(CTravelLog *this)
{
  _DWORD *v2; // edi
  DWORD pcbData; // [esp+8h] [ebp-8h] BYREF

  pcbData = 4;
  v2 = (_DWORD *)((char *)this + 16);
  *(_DWORD *)this = &CTravelLog::`vftable'{for `ITravelLog'};
  *((_DWORD *)this + 1) = &CTravelLog::`vftable'{for `ITravelLogEx'};
  *((_DWORD *)this + 2) = &CTravelLog::`vftable'{for `ITravelLog2'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TravelLog",
         L"MaxSize",
         24,
         0,
         (char *)this + 16,
         &pcbData) )
  {
    *v2 = 0x100000;
  }
  return this;
}
