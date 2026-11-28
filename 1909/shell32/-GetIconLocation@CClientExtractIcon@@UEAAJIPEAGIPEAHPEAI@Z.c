/*
 * XREFs of ?GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180386CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18003D964 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CClientExtractIcon::GetIconLocation(
        CClientExtractIcon *this,
        __int64 a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v8; // rcx
  HKEY v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *(_WORD *)a3 = 0;
  v8 = *((_QWORD *)this + 9);
  if ( v8
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, 458753LL, 0LL, &pv) >= 0 )
  {
    StringCchCopyW(a3, a4, (char *)pv);
    CoTaskMemFree(pv);
  }
  if ( !*(_WORD *)a3 )
  {
    v10 = (HKEY)*((_QWORD *)this + 15);
    if ( !v10 )
      return 2147500037LL;
    SHRegGetStringEx(v10, 0LL, L"DefaultIcon", 2u, (unsigned __int16 *)a3, a4);
    if ( !*(_WORD *)a3 )
      return 2147500037LL;
  }
  *a6 = 4;
  *a5 = PathParseIconLocationW((LPWSTR)a3);
  return 0LL;
}
