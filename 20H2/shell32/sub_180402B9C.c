/*
 * XREFs of sub_180402B9C @ 0x180402B9C
 * Callers:
 *     sub_180402E20 @ 0x180402E20 (sub_180402E20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1803DCD10 @ 0x1803DCD10 (sub_1803DCD10.c)
 *     sub_180404440 @ 0x180404440 (sub_180404440.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180402B9C(__int64 a1)
{
  __int64 i; // rsi
  void *v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rbx

  *(_QWORD *)a1 = &off_1805C5630;
  *(_QWORD *)(a1 + 8) = off_1805C56C0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 224); i = (unsigned int)(i + 1) )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 216) + 24 * i));
    sub_1800444F8((__int64 *)(*(_QWORD *)(a1 + 216) + 8LL + 24 * i));
  }
  FreeLibrary(*(HMODULE *)(a1 + 320));
  sub_18001D3AC((__int64 *)(a1 + 312));
  sub_1800B14A0(a1 + 280);
  sub_1800B14A0(a1 + 256);
  v3 = *(void **)(a1 + 216);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  sub_18001D3AC((__int64 *)(a1 + 208));
  sub_18001D3AC((__int64 *)(a1 + 200));
  sub_180404440(a1 + 160);
  sub_18001D3AC((__int64 *)(a1 + 152));
  sub_18001D3AC((__int64 *)(a1 + 144));
  sub_1800B14A0(a1 + 104);
  sub_1800B14A0(a1 + 80);
  sub_1800B14A0(a1 + 56);
  v4 = *(void **)(a1 + 24);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 32) )
    {
      do
        sub_1803DCD10((__int64 *)(*(_QWORD *)(a1 + 24) + 8 * v5++));
      while ( v5 < *(_QWORD *)(a1 + 32) );
      v4 = *(void **)(a1 + 24);
    }
    CoTaskMemFree(v4);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 20) = -1073741823;
}
