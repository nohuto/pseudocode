/*
 * XREFs of ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@K@Z @ 0x1803D2990
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x1803D3108 (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 */

__int64 __fastcall CProgressDialog::StartProgressDialog(CProgressDialog *this, HWND a2, __int16 a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*((_DWORD *)this + 45) )
  {
    *((_QWORD *)this + 12) = a2;
    *((_DWORD *)this + 44) = 1;
    *((_DWORD *)this + 29) = a3 & 9;
    *((_DWORD *)this + 37) = a3 & 0x80;
    *((_DWORD *)this + 38) = (a3 & 0x100) == 0;
    *((_DWORD *)this + 47) = a3 & 0x200;
    *((_DWORD *)this + 48) = a3 & 0x400;
    *((_DWORD *)this + 49) = a3 & 0x1000;
    result = CProgressDialog::_BeginAction(this, a3 & 0x7F);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 45) = 1;
  }
  return result;
}
