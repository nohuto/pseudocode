/*
 * XREFs of sub_18035A458 @ 0x18035A458
 * Callers:
 *     sub_18035A2F4 @ 0x18035A2F4 (sub_18035A2F4.c)
 *     sub_1803643D0 @ 0x1803643D0 (sub_1803643D0.c)
 *     sub_180366AE0 @ 0x180366AE0 (sub_180366AE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035A458(__int64 a1, __int64 a2, __int128 *a3, int a4)
{
  __int128 v5; // xmm0
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rax

  *(_DWORD *)(a1 + 104) = -1;
  *(_QWORD *)a1 = &off_1805BE278;
  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 8) = off_1805BE1E8;
  *(_QWORD *)(a1 + 16) = off_1805BE140;
  *(_QWORD *)(a1 + 24) = off_1805BE110;
  *(_QWORD *)(a1 + 32) = off_1805BE0F0;
  *(_QWORD *)(a1 + 40) = off_1805BE0D0;
  *(_QWORD *)(a1 + 48) = off_1805BE3C0;
  *(_QWORD *)(a1 + 56) = off_1805BE3A0;
  *(_QWORD *)(a1 + 64) = off_1805BE360;
  *(_QWORD *)(a1 + 72) = off_1805BE340;
  v5 = *a3;
  *(_QWORD *)(a1 + 144) = a2;
  *(_DWORD *)(a1 + 164) = a4;
  *(_OWORD *)(a1 + 120) = v5;
  v6 = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 160) = *(_DWORD *)(v7 + 160);
    *(_DWORD *)(a1 + 164) = *(_DWORD *)(v7 + 164);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 120) - 0x4084477D00EEBF57LL;
    if ( *(_QWORD *)(a1 + 120) == 0x4084477D00EEBF57LL )
      v8 = *(_QWORD *)(a1 + 128) + 0x62BA363D4C85DE67LL;
    LOBYTE(v6) = v8 == 0;
    *(_DWORD *)(a1 + 160) = v6;
  }
  return a1;
}
