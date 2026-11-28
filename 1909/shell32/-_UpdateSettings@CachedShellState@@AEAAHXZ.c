/*
 * XREFs of ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800B6E94
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800B6C08 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x1800B6D18 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x180042230 (IsProcessAnExplorer.c)
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x1800B6EF0 (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 *     ?_Restrict@CachedShellState@@AEAAXXZ @ 0x1800B7928 (-_Restrict@CachedShellState@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CachedShellState::_UpdateSettings(CachedShellState *this)
{
  _DWORD *v1; // rax
  BOOL v3; // edi
  _DWORD *v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  if ( *v1 < 0x24u || v1[6] < 0x13u )
  {
    if ( *v1 >= 0x18u )
    {
      if ( *v1 < 0x1Cu )
        v1[6] = 1;
    }
    else
    {
      v1[6] = 0;
    }
    v5 = (_DWORD *)*((_QWORD *)this + 1);
    v6 = v5;
    if ( !v5[6] )
    {
      v5[5] = 1;
      v5 = (_DWORD *)*((_QWORD *)this + 1);
      v6 = v5;
    }
    if ( v5[6] < 9u )
    {
      v5[1] |= 0x20u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x800u;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 0x2000u;
      v7 = *((_QWORD *)this + 1);
      if ( *(_DWORD *)(v7 + 24) == 1 )
      {
        *(_DWORD *)(v7 + 4) |= 0x10u;
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) |= 8u;
        v7 = *((_QWORD *)this + 1);
      }
      *(_DWORD *)(v7 + 4) |= 4u;
      v6 = (_DWORD *)*((_QWORD *)this + 1);
    }
    if ( v6[6] < 0xDu )
    {
      if ( !v6[6] )
      {
        v6[1] |= 0x10u;
        v6 = (_DWORD *)*((_QWORD *)this + 1);
      }
      v6[8] |= 2u;
      v6 = (_DWORD *)*((_QWORD *)this + 1);
    }
    if ( v6[6] < 0x12u )
    {
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*((_QWORD *)this + 1)
                                                                                                  + 32LL) & 0xFFFFFFF7;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x20u;
      v6 = (_DWORD *)*((_QWORD *)this + 1);
    }
    if ( v6[6] < 0x13u )
    {
      v6[8] |= 0x40u;
      v6 = (_DWORD *)*((_QWORD *)this + 1);
    }
    if ( *v6 < 0x24u )
    {
      *v6 = 36;
      v6 = (_DWORD *)*((_QWORD *)this + 1);
    }
    if ( v6[6] < 0x13u )
      v6[6] = 19;
    v3 = IsProcessAnExplorer();
  }
  else
  {
    v3 = 0;
  }
  CachedShellState::_Restrict(this);
  CachedShellState::_GetAdvancedSettings(this);
  *(_DWORD *)this = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  return v3;
}
