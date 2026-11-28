/*
 * XREFs of ?_OnKey@CMenuAgent@@QEAAH_K@Z @ 0x1805285F0
 * Callers:
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x180527DE0 (-MsgHook@CMenuAgent@@SA_JH_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuAgent::_OnKey(HWND *this, __int64 a2)
{
  __int64 v4; // rdx

  if ( (GetWindowLongW(this[1], -20) & 0x400000) != 0 )
  {
    if ( a2 == 37 )
    {
      a2 = 39LL;
    }
    else if ( a2 == 39 )
    {
      goto LABEL_4;
    }
  }
  if ( a2 == 37 )
  {
LABEL_4:
    if ( this[7] && this[7] != (HWND)GetSubMenu(*((HMENU *)this[3] + 34), *((_DWORD *)this[3] + 66)) )
      return 1LL;
    v4 = 3LL;
LABEL_7:
    (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)this[4] + 72LL))(this[4], v4);
    return 1LL;
  }
  if ( a2 == 39 )
  {
    if ( this[7] && (*((_DWORD *)this + 13) & 0x12) == 0x10 )
      return 1LL;
    v4 = 4LL;
    goto LABEL_7;
  }
  return 0LL;
}
