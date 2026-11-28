/*
 * XREFs of ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180014340
 * Callers:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003C590 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1801C6220 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFolder(CDefView *this, struct IShellItemArray **a2)
{
  struct IShellItemArray *v3; // rcx
  __int64 result; // rax
  struct IShellItemArray *v6; // rax
  struct IShellItemArray *v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (struct IShellItemArray *)*((_QWORD *)this + 133);
  if ( v3 )
    goto LABEL_2;
  result = STORAGE_SHCreateShellItemArrayFromShellItem(
             *((_QWORD *)this + 91),
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v7);
  if ( (int)result >= 0 )
  {
    v6 = v7;
    *((_QWORD *)this + 133) = v7;
    v3 = v6;
LABEL_2:
    *a2 = v3;
    ((void (__fastcall *)(struct IShellItemArray *))v3->lpVtbl->AddRef)(v3);
    return 0LL;
  }
  return result;
}
