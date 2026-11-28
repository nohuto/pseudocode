/*
 * XREFs of sub_180494A40 @ 0x180494A40
 * Callers:
 *     sub_1804926B0 @ 0x1804926B0 (sub_1804926B0.c)
 *     sub_180492CA0 @ 0x180492CA0 (sub_180492CA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024647C @ 0x18024647C (sub_18024647C.c)
 */

__int64 __fastcall sub_180494A40(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // edi
  __int64 *v4; // rcx
  HLOCAL v5; // rbx
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v3 = sub_18024647C(a2, &hMem);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 **)(a1 + 40);
    v5 = hMem;
    v9 = 0LL;
    v8 = 0LL;
    LOWORD(v8) = 31;
    v6 = *v4;
    *((_QWORD *)&v8 + 1) = hMem;
    v3 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v6 + 32))(v4, L"serializedLink", &v8);
    LocalFree(v5);
  }
  return (unsigned int)v3;
}
