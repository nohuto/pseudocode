/*
 * XREFs of ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ @ 0x1802E8360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x1802E82A0 (-v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 *     ?v_HasTooltip@CPropertyControlBase@@MEAAHXZ @ 0x1803E48F0 (-v_HasTooltip@CPropertyControlBase@@MEAAHXZ.c)
 */

__int64 __fastcall CStaticPropertyControl::v_HasTooltip(HWND *this)
{
  unsigned int v1; // ebx
  HWND v3; // rdx
  HDC DC; // rax
  HDC v5; // rsi
  HWND v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v9; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v10[2]; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  if ( this[42] && (v3 = this[14]) != 0LL )
  {
    *(_QWORD *)&v9.left = 0LL;
    *(_QWORD *)&v9.right = 0LL;
    CStaticPropertyControl::v_GetDrawClientRect((CStaticPropertyControl *)this, v3, 0LL, &v9);
    DC = GetDC(this[14]);
    v5 = DC;
    if ( DC )
    {
      v6 = this[42];
      v10[0] = v9.right - v9.left;
      v10[1] = v9.bottom - v9.top;
      (*(void (__fastcall **)(HWND, HDC, _DWORD *, unsigned int *))(*(_QWORD *)v6 + 160LL))(v6, DC, v10, &v8);
      ReleaseDC(this[14], v5);
      return v8;
    }
  }
  else
  {
    return (unsigned int)CPropertyControlBase::v_HasTooltip((CPropertyControlBase *)this);
  }
  return v1;
}
