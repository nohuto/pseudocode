/*
 * XREFs of sub_180369C28 @ 0x180369C28
 * Callers:
 *     sub_180368758 @ 0x180368758 (sub_180368758.c)
 *     sub_180369D34 @ 0x180369D34 (sub_180369D34.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180369C28(int **a1, __int64 a2)
{
  bool v4; // di
  unsigned int v5; // ebx
  int v6; // ebp
  int i; // esi
  const WCHAR *v8; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v11) >= 0 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= v11 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)a2 + 64LL))(a2, v5, &lpString1) >= 0 )
      {
        if ( *a1 )
          v6 = **a1;
        else
          v6 = 0;
        for ( i = 0; !v4 && i < v6; ++i )
        {
          v8 = (const WCHAR *)sub_1800A7B40(*a1, i);
          v4 = CompareStringOrdinal(lpString1, -1, v8, -1, 1) == 2;
        }
        CoTaskMemFree((LPVOID)lpString1);
      }
      ++v5;
    }
    while ( !v4 );
  }
  return v4;
}
