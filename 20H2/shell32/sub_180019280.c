/*
 * XREFs of sub_180019280 @ 0x180019280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180019280(__int64 a1)
{
  __int64 v2; // rcx

  CoTaskMemFree(*(LPVOID *)a1);
  *(_DWORD *)(a1 + 24) = 0;
  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return 1LL;
}
