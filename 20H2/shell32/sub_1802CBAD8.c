/*
 * XREFs of sub_1802CBAD8 @ 0x1802CBAD8
 * Callers:
 *     sub_1802CB440 @ 0x1802CB440 (sub_1802CB440.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1802CBAD8(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v4; // rax
  const void *v5; // rax
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  int v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+50h] [rbp-10h]

  v8 = 0LL;
  v10 = -1;
  v7 = word_1806D6900;
  v9 = 1;
  v11 = 1;
  v4 = *a2;
  memset(&hMem, 0, sizeof(hMem));
  if ( (*(int (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v4 + 24))(a2, &v7, &hMem) >= 0 )
  {
    v5 = GlobalLock(hMem.hBitmap);
    if ( v5 )
    {
      sub_180005070(a3, word_1806D6900, v5, 0x414u);
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
}
