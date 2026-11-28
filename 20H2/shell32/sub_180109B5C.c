/*
 * XREFs of sub_180109B5C @ 0x180109B5C
 * Callers:
 *     sub_180109B20 @ 0x180109B20 (sub_180109B20.c)
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180084FDC @ 0x180084FDC (sub_180084FDC.c)
 *     sub_1800855F0 @ 0x1800855F0 (sub_1800855F0.c)
 *     sub_18008A7A4 @ 0x18008A7A4 (sub_18008A7A4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800D9150 @ 0x1800D9150 (sub_1800D9150.c)
 */

void __fastcall sub_180109B5C(__int64 a1)
{
  int i; // esi
  int *v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  LPVOID *v6; // rcx
  void *v7; // rcx
  LPVOID *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rbx

  *(_QWORD *)a1 = &off_180591168;
  *(_QWORD *)(a1 + 8) = off_180591140;
  DestroyWindow(*(HWND *)(a1 + 72));
  sub_1800855F0(a1 + 8);
  for ( i = 0; ; ++i )
  {
    v3 = *(int **)(a1 + 160);
    if ( v3 )
    {
      v4 = *v3;
      v5 = *(_QWORD *)(a1 + 160);
    }
    else
    {
      v4 = 0;
      v5 = 0LL;
    }
    if ( i >= v4 )
      break;
    v10 = sub_1800A0920(v5, i);
    sub_1800D9150(*(volatile signed __int32 **)v10);
    sub_18008A7A4(*(_DWORD *)(v10 + 8));
  }
  if ( v3 )
    sub_180069900((__int64)v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  sub_180071A98((__int64 *)(a1 + 64));
  v6 = *(LPVOID **)(a1 + 120);
  if ( v6 )
  {
    sub_180069B90(v6);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  sub_180084FDC((LPVOID **)(a1 + 152));
  v7 = *(void **)(a1 + 144);
  if ( v7 )
  {
    sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  v8 = *(LPVOID **)(a1 + 160);
  if ( v8 )
  {
    sub_180069B90(v8);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  v9 = *(void **)(a1 + 144);
  if ( v9 )
  {
    sub_1800A7830(v9, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 144) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
}
