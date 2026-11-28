/*
 * XREFs of sub_18024CCC0 @ 0x18024CCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EFD28 @ 0x1801EFD28 (sub_1801EFD28.c)
 *     sub_18021B3D8 @ 0x18021B3D8 (sub_18021B3D8.c)
 *     sub_18024E7CC @ 0x18024E7CC (sub_18024E7CC.c)
 *     sub_180510AD8 @ 0x180510AD8 (sub_180510AD8.c)
 */

__int64 __fastcall sub_18024CCC0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 (__fastcall *v8)(void *, LPVOID, _QWORD); // rbx
  unsigned int v9; // eax
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v16; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v18[520]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  if ( !(unsigned int)sub_18024E7CC(a1, &v14, &v15) )
  {
    v4 = sub_1801EFD28(v14, v15, v5, v6, v11, (LPWSTR *)&v16);
    if ( v4 >= 0 )
    {
      LoadStringW(hInstance, 0x8554u, Buffer, 260);
      v4 = sub_180056860((char *)v18, 520LL, (const char *)Buffer, v16);
      if ( v4 >= 0 )
      {
        v4 = sub_18021B3D8(*(char **)(a1 + 32), 0, v7, v18, (WCHAR *)v14, (WCHAR *)v15, (ITEMIDLIST **)&pv);
        if ( v4 >= 0 )
        {
          v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
          if ( v4 >= 0 )
          {
            v8 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
            v9 = sub_180510AD8(*(_QWORD *)ppvOut, a2);
            v4 = v8(ppvOut, pv, v9);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v16);
    }
    sub_1800444F8(&v14);
    sub_1800DE7B0(&v15);
  }
  result = (unsigned int)v4;
  *(_DWORD *)(a1 + 24) = 5 - (v4 != 0);
  return result;
}
