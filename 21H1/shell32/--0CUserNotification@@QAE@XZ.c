/*
 * XREFs of ??0CUserNotification@@QAE@XZ @ 0x69B92464
 * Callers:
 *     _CUserNotification_CreateInstance@12 @ 0x69B92CF0 (_CUserNotification_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CUserNotification *__thiscall CUserNotification::CUserNotification(CUserNotification *this)
{
  CUserNotification *result; // eax

  *((_DWORD *)this + 7) = -1;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  result = this;
  *(_DWORD *)this = &CUserNotification::`vftable'{for `IUserNotification'};
  *((_DWORD *)this + 1) = &CUserNotification::`vftable'{for `IUserNotification2'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 5) = 15000;
  *((_DWORD *)this + 6) = 10000;
  return result;
}
