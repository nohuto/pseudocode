/*
 * XREFs of sub_18001A16C @ 0x18001A16C
 * Callers:
 *     sub_18001A130 @ 0x18001A130 (sub_18001A130.c)
 * Callees:
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18001A16C(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)a1 = &off_180596320;
  v2 = *(_QWORD *)(a1 + 1384);
  *(_QWORD *)(a1 + 1384) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(void **)(a1 + 1288);
  *(_QWORD *)(a1 + 1288) = 0LL;
  if ( v3 )
    sub_18001A22C(v3);
  CloseHandle(*(HANDLE *)(a1 + 1376));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 1432));
  v4 = *(void **)(a1 + 1400);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 24);
  if ( v5 )
    CoTaskMemFree(v5);
}
