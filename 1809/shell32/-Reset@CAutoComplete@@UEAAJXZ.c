/*
 * XREFs of ?Reset@CAutoComplete@@UEAAJXZ @ 0x180374C20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B3EF4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoComplete::Reset(HWND *this)
{
  LPWSTR *v1; // rdi
  __int64 result; // rax
  HWND v4; // rcx

  v1 = (LPWSTR *)(this + 164);
  if ( this[164]
    || (result = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)this, 64, 0x824uLL, this + 164),
        (int)result >= 0) )
  {
    GetWindowTextW(this[138], *v1, 2084);
    v4 = this[163];
    if ( !v4 )
    {
      result = (*(__int64 (__fastcall **)(HWND, char *))(*(_QWORD *)this[144] + 48LL))(this[144], (char *)this + 1304);
      if ( (int)result < 0 )
        return result;
      v4 = this[163];
    }
    return (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v4 + 40LL))(v4);
  }
  return result;
}
