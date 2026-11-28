/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x1801C8050
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  char *v9; // r8
  __int64 v10; // rcx
  int v12; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (*((_DWORD *)this + 234) || *((_DWORD *)this + 138)) && (v6 = *((_QWORD *)this + 64)) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(v6, 101LL, a3, a2);
  }
  else if ( !*((_DWORD *)this + 176) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 79) + 24LL))(
      *((_QWORD *)this + 79),
      15LL,
      &v12);
    if ( v12 )
    {
      v7 = *((_QWORD *)this + 64);
      if ( v7 )
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               105LL,
               v3,
               a2);
      else
        v8 = -2147467263;
      if ( v8 < 0 )
        LoadStringW(g_hinst, 0x3415u, a2, v3);
    }
    else
    {
      v9 = (char *)*((_QWORD *)this + 89);
      if ( v9
        || (v10 = *((_QWORD *)this + 64)) != 0
        && ((*(void (__fastcall **)(__int64, __int64, __int64, unsigned __int16 *))(*(_QWORD *)v10 + 24LL))(
              v10,
              54LL,
              v3,
              a2),
            (v9 = (char *)*((_QWORD *)this + 89)) != 0LL) )
      {
        StringCchCopyW((char *)a2, v3, v9);
      }
    }
  }
  return 0LL;
}
