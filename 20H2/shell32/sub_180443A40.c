/*
 * XREFs of sub_180443A40 @ 0x180443A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211808 @ 0x180211808 (sub_180211808.c)
 *     sub_1804493F8 @ 0x1804493F8 (sub_1804493F8.c)
 */

__int64 __fastcall sub_180443A40(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        _DWORD *a4)
{
  int v7; // ebx
  int v9; // esi
  int v10; // eax
  _BYTE v12[4]; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+24h] [rbp-54h] BYREF
  int v14; // [rsp+28h] [rbp-50h] BYREF

  v7 = 0;
  *a4 = 0;
  v9 = (*a2)[6](a2, (const IID *)0x40000000, (__int64 *)&v13);
  if ( v9 >= 0 )
  {
    if ( v13 == 0x40000000 || sub_180211808(a2, 2) )
    {
      v9 = sub_1804493F8(a3, v12);
      if ( v9 < 0 )
        return (unsigned int)v9;
      if ( v12[0] )
        *a4 = 1;
    }
    if ( *a4 )
    {
      v10 = *(_DWORD *)(a1 + 824);
      if ( !v10 )
      {
        if ( sub_180068D9C(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AlternateCopyPath",
               &v14) >= 0
          && v14 )
        {
          *(_DWORD *)(a1 + 824) = 1;
          v10 = 1;
        }
        else
        {
          *(_DWORD *)(a1 + 824) = 2;
          v10 = 2;
        }
      }
      LOBYTE(v7) = v10 != 1;
      *a4 = v7;
    }
  }
  return (unsigned int)v9;
}
