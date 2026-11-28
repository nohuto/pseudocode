/*
 * XREFs of sub_18042D880 @ 0x18042D880
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042F830 @ 0x18042F830 (sub_18042F830.c)
 *     sub_180432868 @ 0x180432868 (sub_180432868.c)
 */

__int64 __fastcall sub_18042D880(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rbx

  v1 = a1 - 1;
  if ( (int)sub_18042F830(a1 - 1, a1[6], a1[7]) >= 0 )
  {
    v3 = a1[2];
    if ( !*(_DWORD *)(v3 + 1056) )
    {
      if ( PostMessageW(*(HWND *)(v3 + 832), 0x4AAu, 0LL, 0LL) )
        *(_DWORD *)(v3 + 1056) = 1;
    }
  }
  sub_180432868(v1);
  return 0LL;
}
