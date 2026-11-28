/*
 * XREFs of sub_1802864C0 @ 0x1802864C0
 * Callers:
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_1802863B0 @ 0x1802863B0 (sub_1802863B0.c)
 * Callees:
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 *     sub_180286F18 @ 0x180286F18 (sub_180286F18.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802864C0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // esi
  char v6; // r12
  int v7; // r15d
  int v8; // ebx
  int (__fastcall *v9)(__int64, PCWSTR *); // rbx
  PCWSTR *v10; // rbx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR psz2; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  WCHAR v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = sub_180286F18(a3, *(_QWORD *)(a1 + 96), &v12, &hKey, v17);
  if ( v7 < 0 )
    return (unsigned int)v7;
  *(_BYTE *)(a1 + 256) = 1;
  v8 = v12;
  if ( v12 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
LABEL_8:
        v7 = sub_1800C9634(hKey, 0LL, v17, v8);
        goto LABEL_9;
      }
    }
    else
    {
      v6 = 1;
    }
    v8 = 0;
    goto LABEL_8;
  }
LABEL_9:
  if ( v7 >= 0 && !v8 )
    *(_BYTE *)(a1 + 257) = 0;
  RegCloseKey(hKey);
  if ( v7 >= 0 && v6 )
  {
    psz2 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v9 = *(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)(a1 + 16) + 32LL);
    sub_1800B14A0((__int64)&psz2);
    v15 = -1LL;
    v16 = -1LL;
    if ( v9(a1 + 16, &psz2) >= 0 )
    {
      sub_180286C90(*(PCWSTR *)(a1 + 96), psz2);
      if ( sub_180022FE8(*(LPCWCH *)(a1 + 96)) )
      {
        v10 = (PCWSTR *)off_1806D47A0;
        do
        {
          if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 96), -1, *v10, -1, 1) != 2 )
            sub_180286C90(*v10, psz2);
          ++v5;
          ++v10;
        }
        while ( v5 < 2 );
      }
    }
    sub_1800B14A0((__int64)&psz2);
  }
  return (unsigned int)v7;
}
