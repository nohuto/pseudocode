/*
 * XREFs of ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x1803A0C44
 * Callers:
 *     ?ResetCancel@CProgressDialog@@UEAAJXZ @ 0x18039FB50 (-ResetCancel@CProgressDialog@@UEAAJXZ.c)
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x18039FD50 (-SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z.c)
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x18039FDB0 (-SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x1803A0300 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A43F4 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::_ChangeDlg(
        CProgressDialog *this,
        unsigned __int16 a2,
        const unsigned __int16 *a3,
        unsigned __int16 a4)
{
  HWND v4; // rcx
  unsigned int v5; // ebx

  v4 = (HWND)*((_QWORD *)this + 13);
  v5 = 0;
  if ( v4 && !(unsigned int)SendMessageW(v4, 0x8009u, a4 | (a2 << 16), (LPARAM)a3) )
    return (unsigned int)-2147467259;
  return v5;
}
