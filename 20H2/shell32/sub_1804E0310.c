/*
 * XREFs of sub_1804E0310 @ 0x1804E0310
 * Callers:
 *     sub_1804DF964 @ 0x1804DF964 (sub_1804DF964.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1804E0310(LPCRITICAL_SECTION lpCriticalSection, HGDIOBJ *a2, int a3, RECT *a4, bool *a5, _BYTE *a6)
{
  bool v10; // al
  RECT rc2; // [rsp+20h] [rbp-48h] BYREF

  rc2 = *a4;
  EnterCriticalSection(lpCriticalSection);
  *a4 = *(RECT *)&lpCriticalSection[1].DebugInfo;
  SetRectEmpty((LPRECT)&lpCriticalSection[1]);
  v10 = !IsRectEmpty(a4) && !EqualRect(a4, &rc2);
  *a5 = v10;
  *a6 = 0;
  if ( !*a5 )
    LOBYTE(lpCriticalSection[1].OwningThread) = 0;
  if ( *a2 )
  {
    if ( *a5 )
    {
      DeleteObject(*a2);
      *a2 = 0LL;
    }
    else
    {
      if ( !lpCriticalSection[1].SpinCount )
        lpCriticalSection[1].SpinCount = (ULONG_PTR)*a2;
      HIDWORD(lpCriticalSection[1].OwningThread) = rc2.right - rc2.left;
      LODWORD(lpCriticalSection[1].LockSemaphore) = rc2.bottom - rc2.top;
      HIDWORD(lpCriticalSection[1].LockSemaphore) = a3;
      *a6 = 1;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
}
