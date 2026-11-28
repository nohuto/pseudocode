/*
 * XREFs of SHELL32_893 @ 0x18007C330
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     SHGetPropertyStoreForWindow @ 0x1800A39C0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_893(HWND a1, void *a2, void *a3, void *a4, void *a5, int a6)
{
  unsigned int v6; // ebx
  HRESULT v7; // edi
  unsigned int v8; // r14d
  _QWORD *v9; // r15
  __int64 v10; // rsi
  void *v11; // rcx
  void *ppv; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  void *Src[5]; // [rsp+40h] [rbp-38h]

  v6 = 0;
  Src[1] = a3;
  Src[4] = a2;
  Src[0] = 0LL;
  Src[3] = a5;
  Src[2] = a4;
  v7 = SHGetPropertyStoreForWindow(a1, &stru_1805F4710, &ppv);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = &off_1806D4778;
    v10 = 0LL;
    do
    {
      if ( v8 >= 5 )
        break;
      v11 = Src[v10];
      memset(&pvar, 0, sizeof(pvar));
      if ( v11 )
      {
        v7 = sub_18007CB14(v11);
      }
      else if ( (unsigned int)sub_18007C2F8(*(__int64 *)((char *)&off_1806D4778 + v10 * 8), (__int64)&unk_1805F6C00)
             && a6 )
      {
        v7 = 0;
        pvar.vt = 11;
        pvar.iVal = -1;
      }
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               *(_UNKNOWN **)((char *)&off_1806D4778 + v10 * 8),
               &pvar);
        PropVariantClear(&pvar);
      }
      ++v8;
      ++v10;
    }
    while ( v7 >= 0 );
    if ( v7 < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      do
      {
        (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
        ++v6;
        ++v9;
      }
      while ( v6 < 5 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
