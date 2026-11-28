/*
 * XREFs of sub_18010965C @ 0x18010965C
 * Callers:
 *     sub_180109624 @ 0x180109624 (sub_180109624.c)
 *     sub_180320C20 @ 0x180320C20 (sub_180320C20.c)
 *     sub_180360E60 @ 0x180360E60 (sub_180360E60.c)
 *     sub_1803C3350 @ 0x1803C3350 (sub_1803C3350.c)
 * Callees:
 *     sub_1801096F4 @ 0x1801096F4 (sub_1801096F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010965C(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-138h] BYREF
  WCHAR psz[128]; // [rsp+50h] [rbp-128h] BYREF

  if ( a4 >= a3 )
    return (unsigned int)-2147467263;
  v6 = 32LL * a4;
  *(_DWORD *)a5 = *(_DWORD *)(v6 + a2 + 12);
  *(_DWORD *)(a5 + 4) = *(_DWORD *)(v6 + a2 + 16);
  v7 = *(unsigned int *)(v6 + a2 + 24);
  if ( (_DWORD)v7 )
  {
    v8 = sub_1801096F4(a1, v7, a5 + 8);
    goto LABEL_4;
  }
  v8 = CoCreateInstance(&stru_180601F50, 0LL, 1u, &stru_18060F2F0, &ppv);
  if ( v8 >= 0 )
  {
    _mm_lfence();
    v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, WCHAR *, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           *(_QWORD *)(v6 + a2),
           *(unsigned int *)(*(_QWORD *)(v6 + a2) + 16LL),
           0LL,
           psz,
           128);
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a5 + 8) = 0;
      v8 = SHStrDupW(psz, (LPWSTR *)(a5 + 16));
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_4:
    if ( v8 >= 0 )
      return (unsigned int)v8;
  }
  if ( (*(_DWORD *)(v6 + a2 + 20) & 0x100) != 0 )
  {
    *(_DWORD *)(a5 + 8) = 0;
    return (unsigned int)SHStrDupW(&pszStart, (LPWSTR *)(a5 + 16));
  }
  return (unsigned int)v8;
}
