/*
 * XREFs of sub_1800A4030 @ 0x1800A4030
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006B3D8 @ 0x18006B3D8 (sub_18006B3D8.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1800A48D8 @ 0x1800A48D8 (sub_1800A48D8.c)
 *     sub_1800A4920 @ 0x1800A4920 (sub_1800A4920.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800CBC98 @ 0x1800CBC98 (sub_1800CBC98.c)
 *     sub_1800CBDDC @ 0x1800CBDDC (sub_1800CBDDC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A4030(__int64 a1)
{
  int v1; // eax
  void *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rcx
  HWND v7; // rcx
  LRESULT v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx

  v1 = *(_DWORD *)(a1 + 784);
  if ( (v1 & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 784) = v1 | 0x100;
    sub_1800A4920(a1 - 72);
    sub_18006B3D8(a1 - 72);
    sub_1800CBDDC(a1 - 72);
    sub_1800CBC98(a1 - 72);
    v3 = *(void **)(a1 + 104);
    if ( v3 )
    {
      sub_1800A75B0(v3);
      *(_QWORD *)(a1 + 104) = 0LL;
    }
    v4 = *(_QWORD *)(a1 + 792);
    IUnknown_Set((IUnknown **)(v4 + 32), 0LL);
    *(_DWORD *)(v4 + 40) = -1;
    v5 = *(_QWORD *)(a1 + 792);
    IUnknown_Set((IUnknown **)(v5 + 48), 0LL);
    *(_DWORD *)(v5 + 56) = -1;
    sub_1800A48D8(*(_QWORD *)(a1 + 792));
    v6 = *(_QWORD *)(a1 + 1024);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int128 *, int))(*(_QWORD *)v6 + 72LL))(
        v6,
        *(_QWORD *)(a1 + 768),
        4294967292LL,
        0LL,
        &xmmword_18060E2D8,
        1);
      sub_1800DE7B0(a1 + 1024);
    }
    v7 = *(HWND *)(a1 + 768);
    if ( v7 )
    {
      v8 = SendMessageW(v7, 0x101Fu, 0LL, 0LL);
      if ( v8 )
        sub_1800A41B8(v8, sub_1800A3F00, 0LL);
      sub_1800A41B8(*(_QWORD *)(a1 + 768), sub_180069FE0, 0LL);
    }
    v9 = *(_QWORD *)(a1 + 760);
    if ( v9 )
      sub_1800A41B8(v9, sub_1800660C0, 0LL);
    v10 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v11 = *(_QWORD *)(a1 + 1032);
    if ( v11 )
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      IUnknown_Set((IUnknown **)(v11 + 32), 0LL);
      v12 = *(_QWORD *)(a1 + 1032);
      *(_QWORD *)(a1 + 1032) = 0LL;
      if ( v12 )
        sub_1800A4230();
    }
  }
  return 0LL;
}
