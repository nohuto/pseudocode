/*
 * XREFs of ?SetClipboard@CDefView@@UEAAJH@Z @ 0x1801CDE90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetClipboard(CDefView *this, int a2)
{
  __int64 v3; // rcx
  HWND v4; // rax

  if ( a2 && (*((_BYTE *)this + 776) & 8) == 0 )
  {
    v3 = *((_QWORD *)this + 149);
    if ( v3 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 352LL))(v3, 1LL) )
      *((_DWORD *)this + 194) |= 4u;
    if ( (*((_BYTE *)this + 776) & 4) != 0 )
    {
      v4 = SetClipboardViewer(*((HWND *)this + 76));
      *((_DWORD *)this + 194) |= 8u;
      *((_QWORD *)this + 101) = v4;
    }
  }
  return 0LL;
}
