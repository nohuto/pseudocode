/*
 * XREFs of _lambda_c39713372e62a806ff47600a7afb9a0f_::operator() @ 0x1803F8180
 * Callers:
 *     ?Invoke@TouchpadKeyboardAction@@UEAAJXZ @ 0x1803F8210 (-Invoke@TouchpadKeyboardAction@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(
        _QWORD *modifierFlag,
        const unsigned __int16 vKey,
        unsigned __int16 flags,
        int a4)
{
  _DWORD *v6; // rax

  if ( (vKey & *(_WORD *)(*modifierFlag + 16LL)) != 0 )
  {
    v6 = (_DWORD *)modifierFlag[1];
    if ( *v6 < 0xCu )
    {
      *(_WORD *)(modifierFlag[2] + 24LL * (unsigned int)*v6) = flags;
      *(_WORD *)(modifierFlag[2] + 24LL * *(unsigned int *)modifierFlag[1] + 2) = MapVirtualKeyExW(flags, 0, 0LL);
      *(_DWORD *)(modifierFlag[2] + 24LL * (unsigned int)(*(_DWORD *)modifierFlag[1])++ + 4) = a4;
    }
  }
}
