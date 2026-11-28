/*
 * XREFs of sub_1C0008420 @ 0x1C0008420
 * Callers:
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0008420(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, const wchar_t *a7)
{
  const wchar_t *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // zf
  int v16; // [rsp+20h] [rbp-48h]

  v7 = a7;
  v8 = -1LL;
  v10 = 10LL;
  if ( (*((_DWORD *)off_1C001A000 + 11) & 1) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 4u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
        v14 = a7[++v11] == 0;
      while ( !v14 );
      v12 = 2 * v11 + 2;
    }
    else
    {
      v12 = 10LL;
    }
    v13 = a7;
    if ( !a7 )
      v13 = L"NULL";
    qword_1C001A1E8(*((_QWORD *)off_1C001A000 + 3), 43LL, &unk_1C00157E0, 56LL, &a6, 8LL, v13, v12, 0LL);
  }
  v14 = v7 == 0LL;
  if ( v7 )
  {
    do
      v14 = v7[++v8] == 0;
    while ( !v14 );
    v10 = 2 * v8 + 2;
    v14 = v7 == 0LL;
  }
  if ( v14 )
    v7 = L"NULL";
  LOWORD(v16) = 56;
  return WppAutoLogTrace(a1, 4LL, 1LL, &unk_1C00157E0, v16, &a6, 8LL, v7, v10, 0LL);
}
