/*
 * XREFs of sub_18045D078 @ 0x18045D078
 * Callers:
 *     sub_18046168C @ 0x18046168C (sub_18046168C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042A74C @ 0x18042A74C (sub_18042A74C.c)
 *     sub_18045CCF8 @ 0x18045CCF8 (sub_18045CCF8.c)
 */

__int64 __fastcall sub_18045D078(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax

  v4 = *a2;
  *(_QWORD *)(a1 + 72) = *a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = a2[1];
  *(_QWORD *)(a1 + 96) = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = a2[6];
  *(_DWORD *)(a1 + 128) = *((_DWORD *)a2 + 10);
  *(_QWORD *)(a1 + 112) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v7 = a2[2];
  *(_DWORD *)(a1 + 132) = *((_DWORD *)a2 + 14);
  result = sub_18045CCF8(v7, (void **)(a1 + 80));
  if ( (int)result >= 0 )
  {
    result = sub_18045CCF8(a2[3], (void **)(a1 + 88));
    if ( (int)result >= 0 )
      return sub_18042A74C(a2[4], (_QWORD *)(a1 + 104));
  }
  return result;
}
