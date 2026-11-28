/*
 * XREFs of ?ShowBrowserBar@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z @ 0x180501020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellDispatch::ShowBrowserBar(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4)
{
  signed int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-68h] BYREF
  __int16 v10; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 *v11; // [rsp+40h] [rbp-58h]
  _QWORD v12[3]; // [rsp+50h] [rbp-48h] BYREF

  if ( !a2 || !*a2 || !a4 )
    return 2147942487LL;
  a4->iVal = 0;
  a4->vt = 11;
  v7 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    v7 = IUnknown_QueryServiceForWebBrowserApp(*((_QWORD *)this + 9), &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &v9);
    if ( v7 >= 0 )
    {
      v11 = a2;
      memset(v12, 0, sizeof(v12));
      v10 = 8;
      v7 = (*(__int64 (__fastcall **)(__int64, __int16 *, struct tagVARIANT *, _QWORD *))(*(_QWORD *)v9 + 440LL))(
             v9,
             &v10,
             a3,
             v12);
      if ( v7 >= 0 )
        a4->iVal = -1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
