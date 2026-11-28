/*
 * XREFs of sub_1801F73C0 @ 0x1801F73C0
 * Callers:
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 * Callees:
 *     sub_1801F705C @ 0x1801F705C (sub_1801F705C.c)
 */

__int64 __fastcall sub_1801F73C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  int v5; // eax
  IUnknown *v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = *(_QWORD *)(a1 + 544);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 192LL))(*(_QWORD *)(a1 + 544));
  v5 = *(_DWORD *)(a1 + 1112);
  v7 = *(IUnknown **)(a1 + 728);
  v9 = *(_OWORD *)(a1 + 416);
  LODWORD(v8) = v5;
  return sub_1801F705C(a1, v7, &v9, a2, v8, a3);
}
