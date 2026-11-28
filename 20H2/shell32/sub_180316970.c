/*
 * XREFs of sub_180316970 @ 0x180316970
 * Callers:
 *     sub_180302D80 @ 0x180302D80 (sub_180302D80.c)
 *     sub_180302DC0 @ 0x180302DC0 (sub_180302DC0.c)
 *     sub_180303F20 @ 0x180303F20 (sub_180303F20.c)
 *     sub_18030BE94 @ 0x18030BE94 (sub_18030BE94.c)
 *     sub_180313EE8 @ 0x180313EE8 (sub_180313EE8.c)
 * Callees:
 *     sub_180471514 @ 0x180471514 (sub_180471514.c)
 */

__int64 __fastcall sub_180316970(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v4; // edx

  v2 = a1 + 192;
  *(_DWORD *)(a1 + 196) = a2;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 3 )
      {
        *(_QWORD *)(a1 + 232) = GetTickCount64();
        *(_BYTE *)(a1 + 248) = 1;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 280) = GetTickCount64();
      *(_BYTE *)(a1 + 296) = 1;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 256) = GetTickCount64();
    *(_BYTE *)(a1 + 272) = 1;
  }
  sub_180471514(v2, 1LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360));
}
