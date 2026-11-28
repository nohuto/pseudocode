/*
 * XREFs of ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x1801CBAE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1801D2FBC (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 */

__int64 __fastcall CDefView::Rearrange(CDefView *this, unsigned __int16 a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  _BYTE v6[24]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 160) + 208LL))(
         *((_QWORD *)this + 160),
         2LL,
         a2,
         v6);
  if ( v4 >= 0 )
    CDefView::_ArrangeByMode((char *)this - 24, v3, v6, 0LL);
  return (unsigned int)v4;
}
