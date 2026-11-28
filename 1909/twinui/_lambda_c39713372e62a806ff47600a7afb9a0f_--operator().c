/*
 * XREFs of _lambda_c39713372e62a806ff47600a7afb9a0f_::operator() @ 0x1803FD340
 * Callers:
 *     ?Invoke@TouchpadKeyboardAction@@UEAAJXZ @ 0x1803FD3D0 (-Invoke@TouchpadKeyboardAction@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(
        _QWORD *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        int a4)
{
  _DWORD *result; // rax

  result = (_DWORD *)*a1;
  if ( (a2 & *(_WORD *)(*a1 + 16LL)) != 0 )
  {
    result = (_DWORD *)a1[1];
    if ( *result < 0xCu )
    {
      *(_WORD *)(a1[2] + 24LL * (unsigned int)*result) = a3;
      *(_WORD *)(a1[2] + 24LL * *(unsigned int *)a1[1] + 2) = MapVirtualKeyExW(a3, 0, 0LL);
      *(_DWORD *)(a1[2] + 24LL * *(unsigned int *)a1[1] + 4) = a4;
      result = (_DWORD *)a1[1];
      ++*result;
    }
  }
  return result;
}
