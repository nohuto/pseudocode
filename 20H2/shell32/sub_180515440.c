/*
 * XREFs of sub_180515440 @ 0x180515440
 * Callers:
 *     sub_18051534C @ 0x18051534C (sub_18051534C.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180515440(__int64 a1)
{
  int *v1; // rax
  int v3; // ebx
  _QWORD *v4; // rsi

  v1 = *(int **)(a1 + 40);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    v4 = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 40), v3);
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 32LL))(
           *(_QWORD *)(a1 + 32),
           v4 + 1,
           0LL,
           0LL) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
      sub_1800AA5A0(*(int **)(a1 + 40), v3);
      sub_18005FA84(*(IUnknown **)(a1 + 16), (__int64)L"DUIWorkItem", 0, 1u);
    }
  }
  return 0LL;
}
