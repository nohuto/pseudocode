/*
 * XREFs of sub_1801ED980 @ 0x1801ED980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180025B90 @ 0x180025B90 (sub_180025B90.c)
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F5B80 @ 0x1801F5B80 (sub_1801F5B80.c)
 *     sub_1801F654C @ 0x1801F654C (sub_1801F654C.c)
 *     sub_1801F7828 @ 0x1801F7828 (sub_1801F7828.c)
 *     sub_1801F9D70 @ 0x1801F9D70 (sub_1801F9D70.c)
 *     sub_1801FD3C4 @ 0x1801FD3C4 (sub_1801FD3C4.c)
 *     sub_1801FFB7C @ 0x1801FFB7C (sub_1801FFB7C.c)
 *     sub_180201390 @ 0x180201390 (sub_180201390.c)
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 *     sub_180514DD8 @ 0x180514DD8 (sub_180514DD8.c)
 */

__int64 __fastcall sub_1801ED980(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  DWORD v5; // eax
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  DWORD v10; // eax
  int v11; // ecx
  IDataObject *pdata; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  DWORD dwEffect; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  v2 = a1 - 328;
  v16 = *a2;
  if ( (unsigned int)sub_180201390(a1 - 328, 1LL, 0LL) )
    return 2147500037LL;
  sub_180025B90(v2);
  if ( (int)sub_1800760F0(v2, 204, 0LL) < 0 )
    return 2147500037LL;
  v5 = sub_1801F654C(v2, 39LL);
  dwEffect = v5;
  if ( (v5 & 0x20) != 0 || (v6 = (unsigned int)sub_1801FD3C4(v2) == 0, LOBYTE(v5) = dwEffect, !v6) )
    LOBYTE(v5) = v5 | 2;
  *(_DWORD *)(a1 + 472) |= 1u;
  v7 = *(_QWORD *)(a1 + 888);
  dwEffect = v5 & 7;
  *(_QWORD *)(a1 + 360) = *a2;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v7 + 112LL))(
    v7,
    1LL,
    a1 + 360,
    2LL,
    a1 + 360);
  (*(void (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD, __int64 *))(**(_QWORD **)(a1 + 888) + 112LL))(
    *(_QWORD *)(a1 + 888),
    1LL,
    &v16,
    0LL,
    &v16);
  if ( (int)sub_18005FB08(v2, 1u, 1, &stru_1805F6608, &pdata) >= 0 )
  {
    sub_1801F5B80(v2, pdata);
    v8 = *(_QWORD *)(a1 + 512);
    if ( v8 )
      (*(void (__fastcall **)(__int64, __int64, DWORD *, IDataObject *))(*(_QWORD *)v8 + 24LL))(
        v8,
        73LL,
        &dwEffect,
        pdata);
    if ( (int)sub_1801F9D70(v2, &unk_18060E2C8, &v14) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, 1LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, IDataObject *))(*(_QWORD *)v14 + 32LL))(
             v14,
             *(_QWORD *)(a1 + 312),
             &v16,
             pdata) >= 0
        && SHDoDragDrop(*(HWND *)(a1 + 304), pdata, 0LL, dwEffect, &dwEffect) == 262400 )
      {
        v9 = *(_QWORD *)(a1 + 512);
        v10 = dwEffect;
        if ( v9 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, IDataObject *))(*(_QWORD *)v9 + 24LL))(
                  v9,
                  36LL,
                  dwEffect,
                  pdata);
          v10 = dwEffect;
        }
        else
        {
          v11 = -2147467263;
        }
        if ( v11 && v10 == 2 && (unsigned int)sub_180003718((__int64)pdata, (unsigned __int16)word_1806D54CE, 0) == 2 )
        {
          sub_1801F7828(pdata);
          sub_180514DD8(*(LPCWSTR *)(a1 + 296));
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
  }
  *(_DWORD *)(a1 + 472) &= ~1u;
  sub_1801FFB7C(v2, 0LL);
  return 0LL;
}
