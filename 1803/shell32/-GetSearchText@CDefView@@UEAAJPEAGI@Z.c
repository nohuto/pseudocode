/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180077DB0
 * Callers:
 *     ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180074390 (-GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1801838C0 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     FindIDListbyFilterFlags @ 0x180055A7C (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSearchText(CDefView *this, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  IUnknown *v5; // rcx
  char *v6; // rbx
  char *v7; // r8
  __int64 v8; // rcx
  int v9; // edi
  signed __int64 v10; // r8
  __int16 v11; // ax
  IUnknown *v13; // rdi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *v15; // [rsp+28h] [rbp-30h] BYREF

  v3 = a3;
  v5 = (IUnknown *)*((_QWORD *)this + 67);
  v15 = 0LL;
  v6 = a2;
  if ( (int)FindIDListbyFilterFlags(v5, (__int64)a2, 0LL, &v15) >= 0 )
  {
    v13 = v15;
    pv = 0LL;
    CoTaskMemFree(0LL);
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v13->lpVtbl[2].Release)(v13, 0LL, &pv);
    if ( v9 >= 0 )
      v9 = StringCchCopyW(v6, v3, (char *)pv);
    CoTaskMemFree(pv);
  }
  else if ( !*((_QWORD *)this + 44) && (v7 = (char *)*((_QWORD *)this + 111)) != 0LL )
  {
    v9 = StringCchCopyW(v6, v3, v7);
  }
  else
  {
    v8 = v3;
    v9 = 0;
    if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 >= 0 )
    {
      v9 = 0;
      if ( !(_DWORD)v3 )
        goto LABEL_12;
      v10 = (char *)&pszStart - v6;
      while ( 2147483646 - v3 + v8 )
      {
        v11 = *(_WORD *)&v6[v10];
        if ( !v11 )
          break;
        *(_WORD *)v6 = v11;
        v6 += 2;
        if ( !--v8 )
          goto LABEL_12;
      }
      if ( !v8 )
      {
LABEL_12:
        v6 -= 2;
        v9 = -2147024774;
      }
      goto LABEL_14;
    }
    if ( (_DWORD)v3 )
LABEL_14:
      *(_WORD *)v6 = 0;
  }
  if ( v15 )
    ((void (__fastcall *)(IUnknown *))v15->lpVtbl->Release)(v15);
  return (unsigned int)v9;
}
