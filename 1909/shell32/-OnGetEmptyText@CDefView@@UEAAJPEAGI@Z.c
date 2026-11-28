/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x1800FF780
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v9; // rcx
  char *v10; // r8
  __int64 v11; // rcx
  int v12; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (*((_DWORD *)this + 234) || *((_DWORD *)this + 138)) && (v9 = *((_QWORD *)this + 64)) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *))(*(_QWORD *)v9 + 24LL))(v9, 101LL, a3, a2);
  }
  else if ( !*((_DWORD *)this + 176) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 79) + 24LL))(
      *((_QWORD *)this + 79),
      15LL,
      &v12);
    if ( v12 )
    {
      v6 = *((_QWORD *)this + 64);
      if ( v6 )
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               105LL,
               v3,
               a2);
      else
        v7 = -2147467263;
      if ( v7 < 0 )
        LoadStringW(g_hinst, 0x3415u, a2, v3);
    }
    else
    {
      v10 = (char *)*((_QWORD *)this + 89);
      if ( v10
        || (v11 = *((_QWORD *)this + 64)) != 0
        && ((*(void (__fastcall **)(__int64, __int64, __int64, unsigned __int16 *))(*(_QWORD *)v11 + 24LL))(
              v11,
              54LL,
              v3,
              a2),
            (v10 = (char *)*((_QWORD *)this + 89)) != 0LL) )
      {
        StringCchCopyW((char *)a2, v3, v10);
      }
    }
  }
  return 0LL;
}
