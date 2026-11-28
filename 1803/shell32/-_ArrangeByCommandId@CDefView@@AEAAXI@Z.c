/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x18018B038
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18019207C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x18017A000 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDefView::_ArrangeByCommandId(CDefView *this, int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // edx
  _BYTE v8[24]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2 - 31492;
  v4 = *((_QWORD *)this + 163);
  v5 = 31492;
  if ( (unsigned int)(a2 - 31492) > 0xFB )
    v5 = 30211;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v4 + 208LL))(
         v4,
         1LL,
         (unsigned int)(a2 - v5),
         v8);
  v7 = 0;
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = v2 > 0xFB;
    CDefView::ArrangeByColumn((CDefView *)((char *)this + 400), v7, (__int64)v8);
  }
}
