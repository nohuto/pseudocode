/*
 * XREFs of sub_1801FC62C @ 0x1801FC62C
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801F8E1C @ 0x1801F8E1C (sub_1801F8E1C.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_180025B90 @ 0x180025B90 (sub_180025B90.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9FF0 @ 0x1801E9FF0 (sub_1801E9FF0.c)
 *     sub_1801FFB7C @ 0x1801FFB7C (sub_1801FFB7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FC62C(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  WCHAR *v7; // rbx
  unsigned __int64 v8; // rax
  int v9; // eax
  DWORD MessagePos; // eax
  int v11; // esi
  PCWSTR pwszSrc[2]; // [rsp+20h] [rbp-158h] BYREF
  CHAR pszDst[272]; // [rsp+30h] [rbp-148h] BYREF

  pwszSrc[0] = 0LL;
  sub_180058D2C((void **)pwszSrc, 0LL);
  v6 = sub_1801E9FF0(a1, (char **)pwszSrc);
  v7 = (WCHAR *)pwszSrc[0];
  if ( v6 >= 0 )
  {
    *(PCWSTR *)(a3 + 80) = pwszSrc[0];
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 < 0x104 )
    {
      SHUnicodeToAnsi(v7, pszDst, 260);
      *(_QWORD *)(a3 + 32) = pszDst;
    }
    *(_DWORD *)(a3 + 4) |= 0x4000u;
  }
  v9 = *(_DWORD *)(a3 + 4);
  if ( (v9 & 0x20000000) == 0 )
  {
    MessagePos = GetMessagePos();
    *(_DWORD *)(a3 + 96) = (__int16)MessagePos;
    *(_DWORD *)(a3 + 100) = SHIWORD(MessagePos);
    v9 = *(_DWORD *)(a3 + 4) | 0x20000000;
  }
  *(_DWORD *)(a3 + 4) = v9 | 0x100000;
  sub_180025B90(a1);
  v11 = sub_1800760F0(a1, 202, 0LL);
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, a3);
  sub_1801FFB7C(a1, 1LL);
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v11;
}
