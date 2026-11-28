/*
 * XREFs of sub_1803C5228 @ 0x1803C5228
 * Callers:
 *     sub_1803C2500 @ 0x1803C2500 (sub_1803C2500.c)
 *     sub_1803C25D0 @ 0x1803C25D0 (sub_1803C25D0.c)
 *     sub_1803C5840 @ 0x1803C5840 (sub_1803C5840.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278E2C @ 0x180278E2C (sub_180278E2C.c)
 *     sub_18027AC9C @ 0x18027AC9C (sub_18027AC9C.c)
 */

__int64 __fastcall sub_1803C5228(__int64 a1, unsigned __int16 *a2, int *a3, __int64 a4)
{
  int v8; // ebx
  size_t v9; // r13
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  int v12; // eax
  int v13; // edi
  HLOCAL hMem; // [rsp+60h] [rbp+8h] BYREF

  *a3 = -1;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v8 = sub_18027AC9C(a1 + 192, 1u, a2, &hMem);
  if ( v8 >= 0 )
  {
    *a3 = (int)hMem;
    goto LABEL_13;
  }
  v9 = (int)sub_18004C818(a2, 0LL);
  v8 = sub_1800A6D5C(v10, 64, v9 + 13, &hMem);
  if ( v8 < 0 )
    goto LABEL_13;
  v11 = hMem;
  memcpy((char *)hMem + 8, a2, v9);
  if ( a4 )
  {
    *v11 = a4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  v12 = sub_18009ED20(*(_QWORD *)(a1 + 152), 0x7FFFFFFF, (__int64)v11);
  v13 = v12;
  if ( v12 == -1 )
  {
    v8 = -2147024882;
LABEL_12:
    LocalFree(v11);
    goto LABEL_13;
  }
  v8 = sub_180278E2C(a1 + 192, 1, a2, v12, 0LL);
  if ( v8 < 0 )
    sub_1800A6310(*(_QWORD *)(a1 + 152), v13);
  else
    *a3 = v13;
  if ( v8 < 0 )
    goto LABEL_12;
LABEL_13:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  return (unsigned int)v8;
}
