/*
 * XREFs of sub_180200764 @ 0x180200764
 * Callers:
 *     sub_1801F13D0 @ 0x1801F13D0 (sub_1801F13D0.c)
 *     sub_1801F19B0 @ 0x1801F19B0 (sub_1801F19B0.c)
 * Callees:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F0EC0 @ 0x1801F0EC0 (sub_1801F0EC0.c)
 *     sub_1801F1B20 @ 0x1801F1B20 (sub_1801F1B20.c)
 */

__int64 __fastcall sub_180200764(__int64 a1, __int64 a2, __int64 a3, WCHAR *a4)
{
  __int64 v8; // rcx
  _WORD *v9; // rdx
  __int16 v10; // ax
  _WORD *v11; // rax
  int v12; // ebx
  _BYTE v14[8]; // [rsp+30h] [rbp-128h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-120h] BYREF
  _DWORD v16[48]; // [rsp+50h] [rbp-108h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _BYTE *))(**(_QWORD **)(a1 + 1304) + 216LL))(
         *(_QWORD *)(a1 + 1304),
         0LL,
         a3,
         v14) >= 0 )
    goto LABEL_9;
  memset(&v16[2], 0, 0xB0uLL);
  v16[0] = 184;
  v16[1] = 8;
  v8 = 80LL;
  v9 = &v16[6];
  do
  {
    if ( v8 == -2147483566 )
      break;
    v10 = *(_WORD *)((char *)v9 + (char *)L"TileView Columns" - (char *)&v16[6]);
    if ( !v10 )
      break;
    *v9++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = v9 - 1;
  if ( v8 )
    v11 = v9;
  *v11 = 0;
  v12 = sub_1801F0EC0(a1 + 16, a3, v16);
  if ( v12 >= 0 )
  {
LABEL_9:
    v12 = sub_1800A8AA0(a4, 8LL, &pvar);
    if ( v12 >= 0 )
    {
      v12 = sub_1801F1B20(a1 + 8, a2, a3, (__int64)&pvar);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v12;
}
