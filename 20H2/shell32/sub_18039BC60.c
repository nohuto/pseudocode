/*
 * XREFs of sub_18039BC60 @ 0x18039BC60
 * Callers:
 *     sub_180134180 @ 0x180134180 (sub_180134180.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_18039BFB4 @ 0x18039BFB4 (sub_18039BFB4.c)
 */

__int64 __fastcall sub_18039BC60(__int64 a1, HICON a2, const WCHAR *a3)
{
  HICON v5; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  HICON IconW; // rax

  v5 = *(HICON *)(a1 + 32);
  if ( v5 )
    DestroyIcon(v5);
  if ( a2 )
  {
    IconW = CopyIcon(a2);
    goto LABEL_12;
  }
  v7 = *(_DWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 32) = 0LL;
  v8 = (v7 & 0xF) - 1;
  if ( !v8 )
  {
    v10 = 32516LL;
    goto LABEL_8;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v10 = 32515LL;
    goto LABEL_8;
  }
  if ( v9 == 1 )
  {
    v10 = 32513LL;
LABEL_8:
    IconW = LoadIconW(0LL, (LPCWSTR)v10);
LABEL_12:
    *(_QWORD *)(a1 + 32) = IconW;
  }
  sub_1800A6FD0((volatile __int64 *)(a1 + 112), a3);
  sub_18039BFB4(a1);
  return 0LL;
}
