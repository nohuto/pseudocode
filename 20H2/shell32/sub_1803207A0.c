/*
 * XREFs of sub_1803207A0 @ 0x1803207A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 *     sub_18031FA1C @ 0x18031FA1C (sub_18031FA1C.c)
 *     sub_18050EBB8 @ 0x18050EBB8 (sub_18050EBB8.c)
 */

__int64 __fastcall sub_1803207A0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  __int64 v6; // rcx
  HGLOBAL v7; // rax
  __int64 v8; // rcx
  STGMEDIUM v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( *(_WORD *)a2 == word_1806D54BA && (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v5 = (_DWORD *)sub_18050EBB8(a1, &v10);
    if ( v10.hBitmap )
    {
      v7 = sub_18031FA1C(v6, v5);
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_QWORD *)(a3 + 8) = v7;
      *(_DWORD *)a3 = 1;
      sub_180005D84(v8, &v10);
      return *(_QWORD *)(a3 + 8) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)sub_180297150(a1, a2, a3);
  }
  return v4;
}
