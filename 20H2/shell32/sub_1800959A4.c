/*
 * XREFs of sub_1800959A4 @ 0x1800959A4
 * Callers:
 *     sub_180095BD4 @ 0x180095BD4 (sub_180095BD4.c)
 *     sub_18013D0D3 @ 0x18013D0D3 (sub_18013D0D3.c)
 *     sub_1804DFE00 @ 0x1804DFE00 (sub_1804DFE00.c)
 * Callees:
 *     sub_180095960 @ 0x180095960 (sub_180095960.c)
 *     sub_180095AC0 @ 0x180095AC0 (sub_180095AC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall sub_1800959A4(__int64 a1)
{
  HGDIOBJ *v2; // rdi
  HGDIOBJ *v3; // rsi
  __int64 v4; // rbp
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rcx
  void *v6; // rcx
  _QWORD *v7; // rdi
  void *v8; // rcx
  LPVOID *v9; // rcx
  __int64 v10; // rcx
  unsigned int result; // eax

  v2 = (HGDIOBJ *)(a1 + 216);
  v3 = (HGDIOBJ *)(a1 + 88);
  v4 = 16LL;
  do
  {
    if ( *v3 )
      result = DeleteObject(*v3);
    if ( *v2 )
      result = DeleteObject(*v2);
    ++v3;
    v2 += 2;
    --v4;
  }
  while ( v4 );
  v5 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 8);
  if ( v5 )
    result = (**v5)(v5, 1LL);
  v6 = *(void **)(a1 + 64);
  if ( v6 )
    result = sub_180095AC0(v6);
  if ( *(_QWORD *)a1 )
    result = sub_180111ECC(*(LPVOID *)a1);
  v7 = *(_QWORD **)(a1 + 80);
  if ( v7 )
  {
    DeleteCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
    v8 = (void *)v7[9];
    if ( v8 )
      DeleteObject(v8);
    result = sub_180111ECC(v7);
  }
  v9 = *(LPVOID **)(a1 + 16);
  if ( v9 )
    result = (unsigned int)sub_180095960(v9);
  v10 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( v10 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return result;
}
