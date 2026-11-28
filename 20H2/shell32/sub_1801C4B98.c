/*
 * XREFs of sub_1801C4B98 @ 0x1801C4B98
 * Callers:
 *     sub_1801C40F4 @ 0x1801C40F4 (sub_1801C40F4.c)
 *     sub_18041F220 @ 0x18041F220 (sub_18041F220.c)
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 *     sub_18041F720 @ 0x18041F720 (sub_18041F720.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 *     sub_18042028C @ 0x18042028C (sub_18042028C.c)
 *     sub_1804206C4 @ 0x1804206C4 (sub_1804206C4.c)
 *     sub_180420A00 @ 0x180420A00 (sub_180420A00.c)
 *     sub_180420F0C @ 0x180420F0C (sub_180420F0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801C4B98(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree((LPVOID)a1[1]);
  CoTaskMemFree((LPVOID)a1[2]);
  CoTaskMemFree((LPVOID)a1[3]);
  CoTaskMemFree((LPVOID)a1[4]);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_OWORD *)a1 + 2) = 0LL;
}
