/*
 * XREFs of ?Timeout@CWakeUI@@UEAAXXZ @ 0x18045BD20
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000BA50 (SHFormatResMessageArgAlloc.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800F8050 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x18045C368 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 */

void __fastcall CWakeUI::Timeout(CWakeUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-238h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *((_DWORD *)this + 14) = -2140602359;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 9) + 352LL))(*((_QWORD *)this + 9), &v5) >= 0 )
  {
    if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 35211LL, (__int64)&hMem, *((_QWORD *)this + 8)) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, HLOCAL))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), hMem);
      LocalFree(hMem);
    }
    CWakeUI::_SetPopupCommand(this, 0x898Du);
    v2 = StrToID(L"ProgressRing");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v2);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x898Cu, Buffer, 260) - 1) <= 0x103 )
      DUI_SetDescendentElementText(*((struct DirectUI::Element **)this + 6), L"DisplayText", Buffer, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 360LL))(*((_QWORD *)this + 9), v5);
  }
}
