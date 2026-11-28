/*
 * XREFs of sub_1803C20C0 @ 0x1803C20C0
 * Callers:
 *     sub_1803C20AD @ 0x1803C20AD (sub_1803C20AD.c)
 *     sub_1803C22F0 @ 0x1803C22F0 (sub_1803C22F0.c)
 *     sub_1803C2450 @ 0x1803C2450 (sub_1803C2450.c)
 *     sub_1805122F0 @ 0x1805122F0 (sub_1805122F0.c)
 *     sub_1805125B0 @ 0x1805125B0 (sub_1805125B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C20C0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  *(_QWORD *)a1 = &off_1805C10B8;
  *(_QWORD *)(a1 + 8) = off_1805C0EB0;
  *(_QWORD *)(a1 + 16) = off_1805C0E20;
  *(_QWORD *)(a1 + 24) = off_1805C0E40;
  *(_QWORD *)(a1 + 32) = off_1805C1060;
  *(_QWORD *)(a1 + 40) = off_1805C1098;
  *(_QWORD *)(a1 + 48) = off_1805C1040;
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *(_QWORD *)(a1 + 88);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *(_QWORD *)(a1 + 96);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = *(_QWORD *)(a1 + 104);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = *(_QWORD *)(a1 + 112);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = *(_QWORD *)(a1 + 120);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 16LL))(*(_QWORD *)(a1 + 56));
}
