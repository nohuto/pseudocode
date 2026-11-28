/*
 * XREFs of sub_1801EE024 @ 0x1801EE024
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F1900 @ 0x1801F1900 (sub_1801F1900.c)
 */

__int64 __fastcall sub_1801EE024(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  sub_1801F1900(a1 + 232, L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 1304) + 232LL))(
    *(_QWORD *)(a1 + 1304),
    L"Explorer");
  result = *(unsigned int *)(a1 + 800);
  if ( (result & 0x10000000) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 1304);
    *(_DWORD *)(a1 + 800) = result | 0x4000000;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 296LL))(v3);
    *(_DWORD *)(a1 + 800) &= ~0x4000000u;
  }
  return result;
}
