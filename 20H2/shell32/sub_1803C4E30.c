/*
 * XREFs of sub_1803C4E30 @ 0x1803C4E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 *     sub_1803C5098 @ 0x1803C5098 (sub_1803C5098.c)
 *     sub_1803C54C8 @ 0x1803C54C8 (sub_1803C54C8.c)
 */

__int64 __fastcall sub_1803C4E30(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4, int a5, _QWORD *a6)
{
  int v10; // ebx
  __int64 (__fastcall *v11)(void *, __int64, __int64, LPWSTR, int, unsigned __int64); // rbx
  LPWSTR FileNameW; // rax
  LPVOID v13; // rsi
  unsigned int v14; // eax
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  void *v17; // [rsp+48h] [rbp-50h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v10 = sub_1803C47B0(a1 + 32, a3, &stru_1805F47A8, &v17);
  if ( v10 >= 0 )
  {
    pv = 0LL;
    v11 = *(__int64 (__fastcall **)(void *, __int64, __int64, LPWSTR, int, unsigned __int64))(*(_QWORD *)v17 + 96LL);
    FileNameW = PathFindFileNameW(a4);
    v10 = v11(v17, a2, a3, FileNameW, a5, (unsigned __int64)&pv & -(__int64)(a6 != 0LL));
    if ( v10 >= 0 )
    {
      v13 = pv;
      if ( pv )
      {
        v14 = sub_1803C54C8(a3);
        v10 = sub_1803C5098(a1 - 32, v13, v14, a6);
        CoTaskMemFree(pv);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v10;
}
