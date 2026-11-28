/*
 * XREFs of sub_18022FAA0 @ 0x18022FAA0
 * Callers:
 *     sub_1804F0AF0 @ 0x1804F0AF0 (sub_1804F0AF0.c)
 *     sub_1804F3880 @ 0x1804F3880 (sub_1804F3880.c)
 *     sub_1804F75D0 @ 0x1804F75D0 (sub_1804F75D0.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802117E0 @ 0x1802117E0 (sub_1802117E0.c)
 */

__int64 __fastcall sub_18022FAA0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int *v6; // rdi
  LPITEMIDLIST v7; // rax
  unsigned int *v9; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 1;
  memset(&v10, 0, sizeof(v10));
  if ( a3 && (int)sub_180005DE8(a3, (__int64)&v10, (__int64)&v9) >= 0 )
  {
    v6 = v9;
    if ( *v9 == 1 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 40));
      v7 = sub_1802117E0(v6, 0);
      *(_QWORD *)(a1 + 40) = v7;
      v4 = v7 == 0LL ? 0x8007000E : 0;
    }
    sub_180005D84(v5, &v10);
  }
  return v4;
}
