/*
 * XREFs of sub_1800D292C @ 0x1800D292C
 * Callers:
 *     sub_180088F70 @ 0x180088F70 (sub_180088F70.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_18008969C @ 0x18008969C (sub_18008969C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800D292C(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp-10h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128);
  if ( v2 && (**v2)(v2, &stru_1805FDD10, &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 56LL))(v8, 2LL, &v10);
    if ( v10 )
    {
      v3 = 0;
      if ( !*(_DWORD *)(a1 + 192) )
      {
LABEL_5:
        v4 = v8;
        *(_DWORD *)(a1 + 192) = v3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        return;
      }
    }
    else
    {
      v3 = 1;
    }
    if ( IUnknown_GetWindow(*(IUnknown **)(a1 + 96), &phwnd) >= 0
      && SHGetIDListFromObject(*(IUnknown **)(a1 + 128), &ppidl) >= 0 )
    {
      if ( (int)sub_18008969C(v3, (__int64)ppidl, (__int64)phwnd, a1 + 176, &v6) >= 0 )
      {
        sub_18006EC90(a1 + 16, v6, v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_5;
  }
}
