/*
 * XREFs of sub_180475CD0 @ 0x180475CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C3C3C @ 0x1803C3C3C (sub_1803C3C3C.c)
 *     sub_180479B58 @ 0x180479B58 (sub_180479B58.c)
 */

__int64 __fastcall sub_180475CD0(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int i; // ebx
  const WCHAR *v6; // rax
  WCHAR String1[128]; // [rsp+30h] [rbp-128h] BYREF

  v4 = -2147024809;
  if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
  {
    memset(String1, 0, sizeof(String1));
    sub_1803C3C3C((__int64 *)(a1 & -(__int64)(a1 != 8)), a2, String1, 0x80u);
    for ( i = 0; i < 2; ++i )
    {
      v6 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 8) + 152LL))(a1 - 8, i);
      if ( CompareStringOrdinal(String1, -1, v6, -1, 1) == 2 )
        break;
    }
  }
  else
  {
    i = *(_DWORD *)(a2 + 16);
  }
  if ( i == *(_DWORD *)(a1 + 80)
    && (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 8) + 192LL))(a1 - 8, i) )
  {
    return (unsigned int)sub_180479B58(a1 - 8, 4LL);
  }
  return v4;
}
