/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180093450
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1801C8580 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     FindIDListbyFilterFlags @ 0x180093558 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSearchText(CDefView *this, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  IUnknown *v5; // rcx
  char *v7; // r8
  int v8; // edi
  __int64 v9; // rcx
  signed __int64 v10; // r8
  unsigned __int16 v11; // ax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]

  v3 = a3;
  v5 = (IUnknown *)*((_QWORD *)this + 67);
  v14 = 0LL;
  if ( (int)FindIDListbyFilterFlags(v5) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v14 + 64LL))(v14, 0LL, &pv);
    if ( v8 >= 0 )
      v8 = StringCchCopyW(a2, v3, (char *)pv);
    CoTaskMemFree(pv);
  }
  else if ( !*((_QWORD *)this + 44) && (v7 = (char *)*((_QWORD *)this + 111)) != 0LL )
  {
    v8 = StringCchCopyW(a2, v3, v7);
  }
  else
  {
    v8 = 0;
    v9 = v3;
    if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 >= 0 )
    {
      v8 = 0;
      if ( !(_DWORD)v3 )
        goto LABEL_12;
      v10 = (char *)&pszStart - a2;
      while ( 2147483646 - v3 + v9 )
      {
        v11 = *(_WORD *)&a2[v10];
        if ( !v11 )
          break;
        *(_WORD *)a2 = v11;
        a2 += 2;
        if ( !--v9 )
          goto LABEL_12;
      }
      if ( !v9 )
      {
LABEL_12:
        a2 -= 2;
        v8 = -2147024774;
      }
      goto LABEL_14;
    }
    if ( (_DWORD)v3 )
LABEL_14:
      *(_WORD *)a2 = 0;
  }
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v8;
}
