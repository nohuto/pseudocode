/*
 * XREFs of ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z @ 0x18039D5F0
 * Callers:
 *     ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z @ 0x18039E330 (-StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z.c)
 * Callees:
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x18039DC50 (-SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x18039E200 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 */

__int64 __fastcall CProgressDialog::Initialize(
        CProgressDialog *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*((_QWORD *)this + 18) )
  {
    *((_DWORD *)this + 21) = a2;
    if ( a3 )
      CProgressDialog::SetTitle((CProgressDialog *)((char *)this - 24), a3);
    if ( a4 )
      CProgressDialog::SetCancelMsg((CProgressDialog *)((char *)this - 24), a4, 0LL);
    *((_DWORD *)this + 37) = 1;
    return 0LL;
  }
  return result;
}
