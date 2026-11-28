/*
 * XREFs of sub_1804F96E0 @ 0x1804F96E0
 * Callers:
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ExtractIconW @ 0x1801B2D50 (ExtractIconW.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 */

int __fastcall sub_1804F96E0(__int64 a1)
{
  int v2; // r14d
  __int64 v3; // rdi
  int v4; // esi
  int v5; // eax
  void *v6; // rcx
  UINT v7; // r8d
  _WORD *v8; // rcx
  __int16 v9; // ax
  _WORD *v10; // rax
  HICON IconW; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 260LL;
  if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 320))(*(_QWORD *)(a1 + 320), &unk_180606C50, &v14) < 0 )
    goto LABEL_11;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 48LL))(v14, &pv) < 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 56LL))(v14, &pv);
    if ( v4 >= 0 )
    {
      v5 = sub_180055790((_WORD *)(a1 + 464), 260LL, (__int64)pv);
      v6 = pv;
      v4 = v5;
      *(_DWORD *)(a1 + 984) = 0;
      v2 = 1;
      CoTaskMemFree(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    v4 = sub_180055790((_WORD *)(a1 + 464), 260LL, (__int64)pv);
    if ( v4 >= 0 )
      *(_DWORD *)(a1 + 984) = PathParseIconLocationW((LPWSTR)(a1 + 464));
    CoTaskMemFree(pv);
  }
  if ( v4 < 0 )
  {
LABEL_11:
    v8 = (_WORD *)(a1 + 464);
    do
    {
      if ( v3 == -2147483386 )
        break;
      v9 = *(_WORD *)((char *)v8 + (_QWORD)&aSystemrootSyst_8[-232] - a1);
      if ( !v9 )
        break;
      *v8++ = v9;
      --v3;
    }
    while ( v3 );
    v10 = v8 - 1;
    v7 = -1001;
    if ( v3 )
      v10 = v8;
    *v10 = 0;
    *(_DWORD *)(a1 + 984) = -1001;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 984);
  }
  IconW = ExtractIconW(hInstance, (LPCWSTR)(a1 + 464), v7);
  if ( IconW )
    LODWORD(IconW) = sub_1801CBCA8(*(HWND *)(a1 + 424), 34670, (WPARAM)IconW);
  if ( v2 )
    *(_WORD *)(a1 + 464) = 0;
  return (int)IconW;
}
