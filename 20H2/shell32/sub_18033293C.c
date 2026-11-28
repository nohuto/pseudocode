/*
 * XREFs of sub_18033293C @ 0x18033293C
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 *     sub_180333720 @ 0x180333720 (sub_180333720.c)
 *     sub_180333FE4 @ 0x180333FE4 (sub_180333FE4.c)
 *     sub_180335E9C @ 0x180335E9C (sub_180335E9C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033293C(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 result; // rax

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 456);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, 0LL);
  v4 = *(void **)(a1 + 464);
  *(_DWORD *)(a1 + 472) = 0;
  CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 656);
  *(_QWORD *)(a1 + 464) = 0LL;
  CoTaskMemFree(v5);
  v6 = *(void **)(a1 + 648);
  *(_QWORD *)(a1 + 656) = 0LL;
  CoTaskMemFree(v6);
  *(_QWORD *)(a1 + 648) = 0LL;
  result = v2;
  *(_BYTE *)(a1 + 704) &= ~0x40u;
  *(_DWORD *)(a1 + 684) = 0;
  *(_DWORD *)(a1 + 680) = 0;
  return result;
}
