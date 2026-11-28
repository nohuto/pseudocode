/*
 * XREFs of sub_1803A0C40 @ 0x1803A0C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A0C40(__int64 a1, int *a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rcx

  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v8 = -2147467259;
  v9 = sub_1800A0920(*(_QWORD *)(a1 + 56), *a2);
  if ( v9 && (*(_BYTE *)(v9 + 16) & 1) != 0 && *(_DWORD *)(v9 + 64) == a2[1] )
  {
    v10 = *a3 - 0x490491EAC412BF5BLL;
    if ( *a3 == 0x490491EAC412BF5BLL )
      v10 = a3[1] - 0xBBFFB0455854AB3LL;
    if ( !v10 )
      v8 = (***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))v9)(*(_QWORD *)v9, a3, a4);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v8;
}
