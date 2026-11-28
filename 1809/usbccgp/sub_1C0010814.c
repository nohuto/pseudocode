/*
 * XREFs of sub_1C0010814 @ 0x1C0010814
 * Callers:
 *     sub_1C00286E0 @ 0x1C00286E0 (sub_1C00286E0.c)
 *     sub_1C0028770 @ 0x1C0028770 (sub_1C0028770.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0010814(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // rcx
  __int64 v12; // rbx
  int v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  const char *v17; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, const char *);
  v5 = v17;
  v6 = -1LL;
  if ( (*((_DWORD *)off_1C001A000 + 11) & 4) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 4u )
  {
    if ( v17 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v17[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = v17;
    if ( !v17 )
      v11 = "NULL";
    qword_1C001A1E8(*((_QWORD *)off_1C001A000 + 3), 43LL, &unk_1C00154B8, a4, (__int64 *)va, 8LL, v11, v10, va1);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !v5 )
    v5 = "NULL";
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, 4LL, 3LL, &unk_1C00154B8, v14, (__int64 *)va, 8LL, v5, v12);
}
