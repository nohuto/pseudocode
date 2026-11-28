/*
 * XREFs of ?ServiceStart@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z @ 0x18048B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ServiceStartStop@CShellDispatch@@IEAAFPEAGHH@Z @ 0x18048B8CC (-_ServiceStartStop@CShellDispatch@@IEAAFPEAGHH@Z.c)
 */

__int64 __fastcall CShellDispatch::ServiceStart(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4)
{
  unsigned int v4; // ebx

  v4 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( a3->vt == 11 && a4 )
    {
      *(_OWORD *)&a4->vt = 0uLL;
      a4->pRecInfo = 0LL;
      a4->vt = 11;
      a4->iVal = CShellDispatch::_ServiceStartStop((CShellDispatch *)0xB, a2, 1, a3->iVal);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return v4;
}
