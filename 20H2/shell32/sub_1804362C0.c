/*
 * XREFs of sub_1804362C0 @ 0x1804362C0
 * Callers:
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180434FE0 @ 0x180434FE0 (sub_180434FE0.c)
 *     sub_180435108 @ 0x180435108 (sub_180435108.c)
 */

__int64 __fastcall sub_1804362C0(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  const WCHAR *v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  const CHAR *v12; // rax
  STGMEDIUM v14; // [rsp+20h] [rbp-40h] BYREF
  __int16 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+4Ch] [rbp-14h]
  int v19; // [rsp+50h] [rbp-10h]

  v18 = -1;
  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 64);
  v15 = word_1806D54BA;
  v16 = 0LL;
  v17 = 1;
  v19 = 1;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v6 + 24LL))(v6, &v15, &v14) )
  {
    v8 = (const WCHAR *)GlobalLock(v14.hBitmap);
    v9 = sub_180435108(a2, v8, a3);
LABEL_5:
    v3 = v9;
    sub_180005D84(v10, &v14);
    return v3;
  }
  v11 = *(_QWORD *)(a1 + 64);
  v15 = word_1806D54BC;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, &v15, &v14) )
  {
    v12 = (const CHAR *)GlobalLock(v14.hBitmap);
    v9 = sub_180434FE0(a2, v12, a3);
    goto LABEL_5;
  }
  return v3;
}
