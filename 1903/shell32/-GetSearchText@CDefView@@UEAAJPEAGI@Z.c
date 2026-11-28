/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x18002B1B0
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1801CBA20 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x18002B2C0 (FindIDListbyFilterFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  IUnknown *v5; // rcx
  const unsigned __int16 *v7; // r8
  signed int v8; // ebx
  unsigned __int64 v9; // rcx
  signed __int64 v10; // r8
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]

  v3 = a3;
  v5 = (IUnknown *)*((_QWORD *)this + 67);
  v15 = 0LL;
  if ( (int)FindIDListbyFilterFlags(v5) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 64LL))(v15, 0LL, &pv);
    if ( v8 >= 0 )
      v8 = StringCchCopyW(a2, v3, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  else if ( !*((_QWORD *)this + 44) && (v7 = (const unsigned __int16 *)*((_QWORD *)this + 111)) != 0LL )
  {
    v8 = StringCchCopyW(a2, v3, v7);
  }
  else
  {
    v8 = 0;
    v9 = v3;
    if ( v3 - 1 > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( (_DWORD)v3 )
        *a2 = 0;
    }
    else
    {
      if ( (_DWORD)v3 )
      {
        v10 = (char *)&pszStart - (char *)a2;
        do
        {
          if ( !(2147483646 - v3 + v9) )
            break;
          v11 = *(unsigned __int16 *)((char *)a2 + v10);
          if ( !v11 )
            break;
          *a2++ = v11;
          --v9;
        }
        while ( v9 );
      }
      v12 = a2 - 1;
      if ( v9 )
        v12 = a2;
      v8 = v9 == 0 ? 0x8007007A : 0;
      *v12 = 0;
    }
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v8;
}
