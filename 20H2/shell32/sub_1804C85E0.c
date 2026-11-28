/*
 * XREFs of sub_1804C85E0 @ 0x1804C85E0
 * Callers:
 *     sub_1804C54C0 @ 0x1804C54C0 (sub_1804C54C0.c)
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C810C @ 0x1804C810C (sub_1804C810C.c)
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 */

__int64 __fastcall sub_1804C85E0(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, __int64 a5)
{
  int *v5; // r14
  char v6; // bp
  unsigned int v8; // r15d
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h]

  v5 = (int *)&unk_1805DA0A8;
  v6 = 0;
  v8 = 0;
  while ( !v6 )
  {
    if ( CompareStringOrdinal((LPCWCH)(a5 + 3016), -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
    {
      LODWORD(v15) = 0;
      sub_1800D26C0(*v5, 0, v12, 2, 0LL, *(IUnknown **)(a1 + 16), v15);
      v6 = 1;
    }
    ++v8;
    v5 += 8;
    if ( v8 >= 3 )
    {
      if ( !v6 )
      {
        LODWORD(v15) = 0;
        sub_1800D26C0(16432, 0, v12, 2, 0LL, *(IUnknown **)(a1 + 16), v15);
      }
      break;
    }
  }
  if ( *(int *)a4 < 2 || *(int *)a4 > 3 && *(_DWORD *)a4 != 5 )
    return sub_1804C8324(a1, a2, a3, a4, a5);
  if ( (*(_DWORD *)(a5 + 16) & 0x100) == 0 )
    return sub_1804C810C(a1, a2, (__int64)a3, a4, a5);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
             v13,
             a2,
             *(unsigned int *)(a1 + 120),
             0LL);
  else
    return 2147942487LL;
}
