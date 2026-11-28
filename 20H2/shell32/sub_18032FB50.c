/*
 * XREFs of sub_18032FB50 @ 0x18032FB50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180331EDC @ 0x180331EDC (sub_180331EDC.c)
 *     sub_180331F84 @ 0x180331F84 (sub_180331F84.c)
 *     sub_180332C9C @ 0x180332C9C (sub_180332C9C.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

__int64 __fastcall sub_18032FB50(__int64 a1, const WCHAR *a2)
{
  char v2; // al
  int v3; // ebx
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  unsigned __int16 *v8; // rax
  unsigned __int16 v9; // bx
  unsigned int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_BYTE *)(a1 + 376);
  v3 = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = a1 - 328;
    *(_BYTE *)(a1 + 376) = v2 | 2;
    if ( *(_DWORD *)(a1 + 144) )
      goto LABEL_7;
    v7 = (_QWORD *)(a1 + 136);
    CoTaskMemFree(*(LPVOID *)(a1 + 136));
    *v7 = 0LL;
    v3 = sub_180331EDC(v6, v7, 0LL);
    if ( v3 >= 0 )
    {
      v3 = sub_180331F84(v6, &v12, 1LL);
      if ( !v3 )
        sub_180335514(v6, &v12);
      if ( v3 >= 0 )
      {
LABEL_7:
        v8 = *(unsigned __int16 **)(a1 + 112);
        ++*(_DWORD *)(a1 + 144);
        v9 = *v8;
        v10 = lstrlenW(a2);
        v3 = sub_180332C9C(v6, a2, v10, v9);
      }
    }
    *(_BYTE *)(a1 + 376) &= ~2u;
  }
  return (unsigned int)v3;
}
