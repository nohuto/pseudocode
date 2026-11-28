/*
 * XREFs of sub_18045BAD0 @ 0x18045BAD0
 * Callers:
 *     sub_1804612C4 @ 0x1804612C4 (sub_1804612C4.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18045CE14 @ 0x18045CE14 (sub_18045CE14.c)
 *     sub_18045DE20 @ 0x18045DE20 (sub_18045DE20.c)
 */

__int64 __fastcall sub_18045BAD0(_QWORD *a1, volatile signed __int32 **a2)
{
  int v4; // edi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx

  *a2 = 0LL;
  *a1 = 0LL;
  v4 = -2147024882;
  v5 = (volatile signed __int32 *)sub_1801119B0(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 1;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    *((_QWORD *)v5 + 4) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_18045CE14(v6, a1);
    if ( v4 >= 0 )
    {
      *a2 = v6;
      _InterlockedIncrement(v6);
    }
    sub_18045DE20((LPVOID)v6);
  }
  return (unsigned int)v4;
}
